#!/usr/bin/env python3
"""gen_tc.py <vk.xml> <saida.c>

Gera shim/tc_gen.c: a parte mecânica da fila de comandos do vkshim v7 (shim/tc.c).

Para cada vkCmd* do vk.xml (núcleo + extensões não-plataforma, API "vulkan"):
  * se todos os parâmetros podem ser copiados (valores, arrays com 'len', structs com ponteiros
    internos descritos no XML, cadeias pNext de structs conhecidas), gera
      - struct do pacote  TcP_<cmd>
      - tcw_<cmd>: grava o pacote no anel da thread dona (cópia profunda) ou, se não der,
                   drena a fila e chama direto
      - tcr_<cmd>: repete a chamada na thread worker
  * senão, gera só tcs_<cmd>: drena a fila e chama direto (sempre correto, sem ganho)

Também gera copiadores de structs pedidos por tc.c (VkCommandBufferBeginInfo).
Mesma ideia da vk_cmd_queue do Mesa, escrita do zero para o vkshim.
"""
import sys
import xml.etree.ElementTree as ET

xmlp, outp = sys.argv[1], sys.argv[2]
root = ET.parse(xmlp).getroot()


def api_ok(e):
    a = e.get('api')
    return a is None or 'vulkan' in a.split(',')


# ---------------------------------------------------------------- tipos
class Mem:
    def __init__(self, e):
        self.name = e.find('name').text
        self.type = e.find('type').text
        txt = ''.join(e.itertext())
        pre = (e.text or '')
        self.const = 'const' in pre
        # ponteiros: conta '*' depois do tipo e antes do nome
        tail = ''
        t = e.find('type')
        if t is not None and t.tail:
            tail = t.tail
        self.ptr = tail.count('*')
        self.len = e.get('len')
        self.altlen = e.get('altlen')
        self.optional = e.get('optional')
        self.noauto = e.get('noautovalidity') == 'true'
        self.values = e.get('values')
        # array estático: name[4] ou name[VK_UUID_SIZE]
        n = e.find('name')
        self.arr = None
        rest = (n.tail or '').strip()
        if rest.startswith('['):
            en = e.find('enum')
            if en is not None:
                self.arr = en.text
            else:
                self.arr = rest.strip('[]').split(']')[0]
        if self.arr is None and '[' in txt.split(self.name, 1)[-1]:
            en = e.find('enum')
            self.arr = en.text if en is not None else None


types = {}      # nome -> dict(cat, members, stype, extends)
alias_t = {}
for t in root.find('types').findall('type'):
    if not api_ok(t):
        continue
    cat = t.get('category')
    name = t.get('name') or (t.find('name').text if t.find('name') is not None else None)
    if not name:
        continue
    if t.get('alias'):
        alias_t[name] = t.get('alias')
        continue
    d = {'cat': cat, 'members': [], 'stype': None, 'extends': []}
    if cat in ('struct', 'union'):
        for m in t.findall('member'):
            if not api_ok(m):
                continue
            mm = Mem(m)
            d['members'].append(mm)
            if mm.name == 'sType' and mm.values:
                d['stype'] = mm.values
        if t.get('structextends'):
            d['extends'] = t.get('structextends').split(',')
    types[name] = d


def rt(n):
    while n in alias_t:
        n = alias_t[n]
    return n


# ---------------------------------------------------------------- o que excluir (plataforma, provisório, sc)
excl_cmds, excl_types = set(), set()
for ext in root.find('extensions').findall('extension'):
    sup = ext.get('supported', '')
    bad = ext.get('platform') or ext.get('provisional') == 'true' or ('vulkan' not in sup.split(','))
    if not bad:
        continue
    for req in ext.findall('require'):
        for c in req.findall('command'):
            excl_cmds.add(c.get('name'))
        for ty in req.findall('type'):
            excl_types.add(ty.get('name'))
# vulkansc-only features
for f in root.findall('feature'):
    if not api_ok(f) or 'vulkan' not in f.get('api', 'vulkan').split(','):
        for req in f.findall('require'):
            for c in req.findall('command'):
                excl_cmds.add(c.get('name'))
# comandos/tipos realmente exigidos por algo suportado (núcleo ou extensão boa)
req_cmds, req_types = set(), set()
for f in root.findall('feature'):
    if 'vulkan' in f.get('api', 'vulkan').split(','):
        for req in f.findall('require'):
            if not api_ok(req):
                continue
            for c in req.findall('command'):
                req_cmds.add(c.get('name'))
            for ty in req.findall('type'):
                req_types.add(ty.get('name'))
for ext in root.find('extensions').findall('extension'):
    sup = ext.get('supported', '')
    if ext.get('platform') or ext.get('provisional') == 'true' or ('vulkan' not in sup.split(',')):
        continue
    for req in ext.findall('require'):
        if not api_ok(req):
            continue
        for c in req.findall('command'):
            req_cmds.add(c.get('name'))
        for ty in req.findall('type'):
            req_types.add(ty.get('name'))
excl_cmds -= req_cmds

# ---------------------------------------------------------------- comandos
class Cmd:
    pass


cmds, aliases = {}, []
drain_cmds = {}
HAND_DRAIN = {'vkDestroyCommandPool', 'vkFreeCommandBuffers', 'vkDestroyDevice'}
for c in root.find('commands').findall('command'):
    if not api_ok(c):
        continue
    if c.get('alias'):
        aliases.append((c.get('name'), c.get('alias')))
        continue
    p = c.find('proto')
    name = p.find('name').text
    if name in excl_cmds or name not in req_cmds:
        continue
    if not name.startswith('vkCmd'):
        # vkDestroy*/vkFree*/vkResetDescriptorPool de dispositivo: drenam a fila antes (a spec deixa destruir
        # um objeto depois de gravar e antes do submit; a worker ainda pode estar usando ele)
        ps = [x for x in c.findall('param') if api_ok(x)]
        if (name.startswith('vkDestroy') or name.startswith('vkFree') or name == 'vkResetDescriptorPool') \
                and name not in HAND_DRAIN and ps and ps[0].find('type').text == 'VkDevice':
            dm = Cmd(); dm.name = name; dm.ret = p.find('type').text; dm.params = [Mem(x) for x in ps]
            drain_cmds[name] = dm
        continue
    cm = Cmd()
    cm.name = name
    cm.ret = p.find('type').text
    cm.params = [Mem(x) for x in c.findall('param') if api_ok(x)]
    cmds[name] = cm

# ---------------------------------------------------------------- análise de copiabilidade
SCALARS = {'void', 'char', 'float', 'double', 'int8_t', 'uint8_t', 'int16_t', 'uint16_t', 'int32_t', 'uint32_t',
           'int64_t', 'uint64_t', 'size_t', 'int'}


def is_handle(n):
    return types.get(rt(n), {}).get('cat') == 'handle'


def flat_value(n, seen=()):
    """tipo que pode ser copiado por valor (sem ponteiros dentro)"""
    n = rt(n)
    if n in SCALARS:
        return True
    d = types.get(n)
    if d is None:
        return False
    if d['cat'] in ('enum', 'bitmask', 'basetype', 'handle'):
        return True
    if d['cat'] in ('struct', 'union'):
        if n in seen:
            return False
        for m in d['members']:
            if m.ptr:
                return False
            if not flat_value(m.type, seen + (n,)):
                return False
        return True
    if d['cat'] == 'funcpointer':
        return False
    return False


# structs que podem aparecer em cadeias pNext (por sType) e são copiáveis
NEED = {}          # nome -> True/False (copiável)
UNSAFE_STRUCTS = {'VkWriteDescriptorSet'}  # ponteiros inválidos permitidos conforme o tipo de descriptor


def struct_ok(n, stack=()):
    n = rt(n)
    if n in NEED:
        return NEED[n]
    if n in stack or n in UNSAFE_STRUCTS or n in excl_types:
        return False
    d = types.get(n)
    if d is None or d['cat'] not in ('struct', 'union'):
        return False
    if d['cat'] == 'union':
        ok = flat_value(n)
        NEED[n] = ok
        return ok
    NEED[n] = True  # provisório (recursão)
    ok = True
    names = {m.name for m in d['members']}
    for m in d['members']:
        if m.name == 'pNext':
            continue
        if m.ptr == 0:
            if not flat_value(m.type):
                ok = False
            continue
        if m.ptr > 1 or not m.const:
            ok = False
            continue
        if m.len is None:
            # ponteiro para 1 elemento (opcional)
            if rt(m.type) == 'void' or not elem_ok(m.type, stack + (n,)):
                ok = False
            continue
        ln = m.len.split(',')[0]
        if ln == 'null-terminated' and rt(m.type) == 'char':
            continue
        if ln not in names:
            ok = False
            continue
        if rt(m.type) == 'void':
            continue  # bytes
        if not elem_ok(m.type, stack + (n,)):
            ok = False
    NEED[n] = ok
    return ok


def elem_ok(t, stack=()):
    t = rt(t)
    if flat_value(t):
        return True
    return struct_ok(t, stack)


# todos os structs com sType que estendem algo, para cadeias pNext
EXT_STRUCTS = [n for n, d in types.items() if d['cat'] == 'struct' and d['stype'] and n not in excl_types]


def param_ok(p, plist):
    names = {x.name for x in plist}
    if p.arr:
        return flat_value(p.type)
    if p.ptr == 0:
        return flat_value(p.type)
    if p.ptr > 1 or not p.const:
        return False
    if p.len is None:
        return rt(p.type) != 'void' and elem_ok(p.type)
    ln = p.len.split(',')[0]
    if ln == 'null-terminated':
        return rt(p.type) == 'char'
    if ln not in names:
        return False
    if rt(p.type) == 'void':
        return True
    return elem_ok(p.type)


def stride_cmd(c):
    # vkCmdDrawMultiEXT & cia.: elementos espaçados por 'stride' → não copiar
    return any(p.name == 'stride' for p in c.params) and any(p.ptr and p.len for p in c.params)


# ---------------------------------------------------------------- geração de copiadores de struct
out = []
W = out.append
gen_structs = set()
order = []


def want_struct(n):
    n = rt(n)
    if n in gen_structs or flat_value(n):
        return
    gen_structs.add(n)
    d = types[n]
    for m in d['members']:
        if m.ptr == 1 and m.name != 'pNext' and rt(m.type) not in ('void', 'char') and not flat_value(m.type):
            want_struct(m.type)
    order.append(n)


def ctype(t):
    return t  # alias de tipos continua válido em C


def struct_has_pnext(n):
    return any(m.name == 'pNext' for m in types[rt(n)]['members'])


def len_expr(m, base):
    ln = m.len.split(',')[0]
    return f'{base}->{ln}'


# extra(n, src) devolve bytes extras (além do próprio struct) ou -1 se não der para copiar
# fix(n, dst, src, cur) acerta os ponteiros de dst para cópias em *cur
def emit_struct_funcs():
    W('/* ---- copiadores de struct (gerados) ---- */')
    for n in order:
        W(f'static long tcx_{n}(const {n} *s, int nx);')
        W(f'static void tcf_{n}({n} *d, const {n} *s, char **cur, int nx);')
    W('static long tcx_pnext(const void *p);')
    W('static const void *tcf_pnext(const void *p, char **cur);')
    for n in order:
        d = types[n]
        # extra
        W(f'static long tcx_{n}(const {n} *s, int nx) {{')
        W('    long e = 0, k; (void)k; (void)nx;')
        for m in d['members']:
            if m.name == 'pNext':
                W('    if (nx && s->pNext) { k = tcx_pnext(s->pNext); if (k < 0) return -1; e += k; }')
                continue
            if m.ptr != 1:
                continue
            t = rt(m.type)
            if m.len is None:
                W(f'    if (s->{m.name}) {{ e += TC_AL(sizeof(*s->{m.name}));' +
                  (f' k = tcx_{t}(s->{m.name}, 1); if (k < 0) return -1; e += k;' if t in gen_structs else '') + ' }')
                continue
            ln = m.len.split(',')[0]
            if ln == 'null-terminated':
                W(f'    if (s->{m.name}) e += TC_AL(strlen(s->{m.name}) + 1);')
                continue
            cnt = f's->{ln}'
            if t == 'void':
                W(f'    if (s->{m.name} && {cnt}) e += TC_AL((size_t){cnt});')
                continue
            W(f'    if (s->{m.name} && {cnt}) {{ e += TC_AL(sizeof(*s->{m.name}) * (size_t){cnt});' +
              (f' for (uint32_t i = 0; i < (uint32_t){cnt}; i++) {{ k = tcx_{t}(&s->{m.name}[i], 1); if (k < 0) return -1; e += k; }}' if t in gen_structs else '') + ' }')
        W('    return e;')
        W('}')
        # fix
        W(f'static void tcf_{n}({n} *d, const {n} *s, char **cur, int nx) {{')
        W('    (void)d; (void)s; (void)cur; (void)nx;')
        for m in d['members']:
            if m.name == 'pNext':
                W('    if (nx) d->pNext = (void *)(s->pNext ? tcf_pnext(s->pNext, cur) : NULL);')
                continue
            if m.ptr != 1:
                continue
            t = rt(m.type)
            ct = m.type
            if m.len is None:
                W(f'    if (s->{m.name}) {{ {ct} *x = ({ct} *)*cur; *cur += TC_AL(sizeof *x); memcpy(x, s->{m.name}, sizeof *x);' +
                  (f' tcf_{t}(x, s->{m.name}, cur, 1);' if t in gen_structs else '') + f' d->{m.name} = x; }}')
                continue
            ln = m.len.split(',')[0]
            if ln == 'null-terminated':
                W(f'    if (s->{m.name}) {{ size_t l = strlen(s->{m.name}) + 1; char *x = *cur; *cur += TC_AL(l); memcpy(x, s->{m.name}, l); d->{m.name} = x; }}')
                continue
            cnt = f's->{ln}'
            if t == 'void':
                W(f'    if (s->{m.name} && {cnt}) {{ void *x = *cur; *cur += TC_AL((size_t){cnt}); memcpy(x, s->{m.name}, (size_t){cnt}); d->{m.name} = x; }} else d->{m.name} = NULL;')
                continue
            W(f'    if (s->{m.name} && {cnt}) {{ {ct} *x = ({ct} *)*cur; size_t b = sizeof(*x) * (size_t){cnt}; *cur += TC_AL(b); memcpy(x, s->{m.name}, b);' +
              (f' for (uint32_t i = 0; i < (uint32_t){cnt}; i++) tcf_{t}(&x[i], &s->{m.name}[i], cur, 1);' if t in gen_structs else '') + f' d->{m.name} = x; }} else d->{m.name} = NULL;')
        W('}')
    # cadeias pNext: um nó por vez, despacho por sType
    W('static long tcx_pnext(const void *p) {')
    W('    const VkBaseInStructure *b = p; long e = 0, k;')
    W('    for (; b; b = b->pNext) {')
    W('        switch ((int)b->sType) {')
    for n in pnext_structs:
        sz = f'TC_AL(sizeof({n}))'
        sub = f' k = tcx_{n}((const {n} *)b, 0); if (k < 0) return -1; e += k;' if n in gen_structs else ''
        W(f'        case {types[n]["stype"]}: e += {sz};{sub} break;')
    W('        default: return -1;')
    W('        }')
    W('    }')
    W('    return e;')
    W('}')
    W('static const void *tcf_pnext(const void *p, char **cur) {')
    W('    const VkBaseInStructure *b = p; VkBaseOutStructure *head = NULL, *prev = NULL;')
    W('    for (; b; b = b->pNext) {')
    W('        VkBaseOutStructure *x = NULL;')
    W('        switch ((int)b->sType) {')
    for n in pnext_structs:
        if n in gen_structs:
            # o copiador do struct também copia o pNext dele; aqui copiamos só o nó e reencadeamos
            W(f'        case {types[n]["stype"]}: {{ {n} *y = ({n} *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); tcf_{n}(y, (const {n} *)b, cur, 0); x = (VkBaseOutStructure *)y; break; }}')
        else:
            W(f'        case {types[n]["stype"]}: {{ {n} *y = ({n} *)*cur; *cur += TC_AL(sizeof *y); memcpy(y, b, sizeof *y); x = (VkBaseOutStructure *)y; break; }}')
    W('        default: return NULL;')
    W('        }')
    W('        x->pNext = NULL;')
    W('        if (prev) prev->pNext = x; else head = x;')
    W('        prev = x;')
    W('    }')
    W('    return head;')
    W('}')


# structs que estendem structs usados nos comandos (para pNext)
def collect_used():
    used = set()

    def walk(n):
        n = rt(n)
        if n in used:
            return
        d = types.get(n)
        if not d or d['cat'] != 'struct':
            return
        used.add(n)
        for m in d['members']:
            if m.ptr == 1 and m.name != 'pNext':
                walk(m.type)
    for c in cmds.values():
        for p in c.params:
            if p.ptr == 1:
                walk(p.type)
    walk('VkCommandBufferBeginInfo')
    return used


used = collect_used()
pnext_structs = []
changed = True
ext_used = set()
while changed:
    changed = False
    for n in EXT_STRUCTS:
        if n in ext_used:
            continue
        if any(rt(x) in used or rt(x) in ext_used for x in types[n]['extends']):
            ext_used.add(n)
            changed = True
for n in sorted(ext_used):
    if n in req_types and struct_ok(n):
        pnext_structs.append(n)
for n in pnext_structs:
    want_struct(n)

# ---------------------------------------------------------------- comandos: classificação
ok_cmds, sync_cmds = [], []
for name in sorted(cmds):
    c = cmds[name]
    good = c.ret == 'void' and c.params and rt(c.params[0].type) == 'VkCommandBuffer' and not stride_cmd(c)
    if good:
        for p in c.params[1:]:
            if not param_ok(p, c.params):
                good = False
                break
    if good:
        for p in c.params[1:]:
            if p.ptr == 1 and rt(p.type) not in ('void', 'char') and not flat_value(p.type):
                want_struct(p.type)
        ok_cmds.append(c)
    else:
        sync_cmds.append(c)
want_struct('VkCommandBufferBeginInfo')


def decl(p):
    if p.arr:
        return f'const {p.type} {p.name}[{p.arr}]'
    s = ('const ' if p.const else '') + p.type + ('*' * p.ptr)
    return f'{s} {p.name}'


def field(p):
    if p.arr:
        return f'{p.type} {p.name}[{p.arr}];'
    if p.ptr:
        return f'const {p.type} *{p.name};'
    return f'{p.type} {p.name};'


# ---------------------------------------------------------------- saída
H = []
H.append('/* GERADO por tools/gen_tc.py a partir do vk.xml — não editar à mão. */')
H.append('#include "tc_int.h"')
H.append('')
out[:0] = H
emit_struct_funcs()

W('')
W('/* ---- comandos com cópia profunda ---- */')
dlist = [drain_cmds[k] for k in sorted(drain_cmds)]
W(f'enum {{ ' + ', '.join(f'OP_{c.name}' for c in ok_cmds + sync_cmds + dlist) + ', TC_NOPS };')
W('PFN_vkVoidFunction tc_next[TC_NOPS];')
for c in ok_cmds:
    n = c.name
    pr = c.params
    W(f'typedef struct {{ TcHdr h; VkCommandBuffer cb; ' + ' '.join(field(p) for p in pr[1:]) + f' }} TcP_{n};')
    W(f'static void tcr_{n}(TcHdr *h) {{')
    W(f'    TcP_{n} *p = (TcP_{n} *)h;')
    W(f'    ((PFN_{n})tc_next[OP_{n}])(p->cb' + ''.join(f', p->{p.name}' for p in pr[1:]) + ');')
    W('}')
    W(f'static VKAPI_ATTR void VKAPI_CALL tcw_{n}(' + ', '.join(decl(p) for p in pr) + ') {')
    cbn = pr[0].name
    W(f'    if (!tc_mine({cbn})) goto direto;')
    W('    {')
    W('    long ex = 0, k; (void)k;')
    for p in pr[1:]:
        if p.ptr != 1:
            continue
        t = rt(p.type)
        if p.len is None:
            W(f'    if ({p.name}) {{ ex += TC_AL(sizeof(*{p.name}));' +
              (f' k = tcx_{t}({p.name}, 1); if (k < 0) goto direto; ex += k;' if t in gen_structs else '') + ' }')
            continue
        ln = p.len.split(',')[0]
        if ln == 'null-terminated':
            W(f'    if ({p.name}) ex += TC_AL(strlen({p.name}) + 1);')
            continue
        if t == 'void':
            W(f'    if ({p.name} && {ln}) ex += TC_AL((size_t){ln});')
            continue
        W(f'    if ({p.name} && {ln}) {{ ex += TC_AL(sizeof(*{p.name}) * (size_t){ln});' +
          (f' for (uint32_t i = 0; i < (uint32_t){ln}; i++) {{ k = tcx_{t}(&{p.name}[i], 1); if (k < 0) goto direto; ex += k; }}' if t in gen_structs else '') + ' }')
    W(f'    TcP_{n} *p = (TcP_{n} *)tc_alloc(sizeof *p + ex, tcr_{n});')
    W(f'    if (!p) goto direto;')
    W('    char *cur = (char *)(p + 1); (void)cur;')
    W(f'    p->cb = {cbn};')
    for p in pr[1:]:
        if p.arr:
            W(f'    memcpy(p->{p.name}, {p.name}, sizeof p->{p.name});')
            continue
        if p.ptr == 0:
            W(f'    p->{p.name} = {p.name};')
            continue
        t = rt(p.type)
        if p.len is None:
            W(f'    if ({p.name}) {{ {p.type} *x = ({p.type} *)cur; cur += TC_AL(sizeof *x); memcpy(x, {p.name}, sizeof *x);' +
              (f' tcf_{t}(x, {p.name}, &cur, 1);' if t in gen_structs else '') + f' p->{p.name} = x; }} else p->{p.name} = NULL;')
            continue
        ln = p.len.split(',')[0]
        if ln == 'null-terminated':
            W(f'    if ({p.name}) {{ size_t l = strlen({p.name}) + 1; char *x = cur; cur += TC_AL(l); memcpy(x, {p.name}, l); p->{p.name} = x; }} else p->{p.name} = NULL;')
            continue
        if t == 'void':
            W(f'    if ({p.name} && {ln}) {{ void *x = cur; cur += TC_AL((size_t){ln}); memcpy(x, {p.name}, (size_t){ln}); p->{p.name} = x; }} else p->{p.name} = NULL;')
            continue
        W(f'    if ({p.name} && {ln}) {{ {p.type} *x = ({p.type} *)cur; size_t b = sizeof(*x) * (size_t){ln}; cur += TC_AL(b); memcpy(x, {p.name}, b);' +
          (f' for (uint32_t i = 0; i < (uint32_t){ln}; i++) tcf_{t}(&x[i], &{p.name}[i], &cur, 1);' if t in gen_structs else '') + f' p->{p.name} = x; }} else p->{p.name} = NULL;')
    W('    tc_commit(&p->h);')
    W('    return;')
    W('    }')
    W('direto:')
    W(f'    tc_sync_direct({cbn});')
    W(f'    ((PFN_{n})tc_next[OP_{n}])(' + ', '.join(p.name for p in pr) + ');')
    W('}')

W('')
W('/* ---- comandos sem cópia (drena a fila e chama direto) ---- */')
for c in sync_cmds:
    n = c.name
    pr = c.params
    rv = '' if c.ret == 'void' else 'return '
    W(f'static VKAPI_ATTR {c.ret} VKAPI_CALL tcs_{n}(' + ', '.join(decl(p) for p in pr) + ') {')
    W(f'    tc_sync_direct({pr[0].name});')
    W(f'    {rv}((PFN_{n})tc_next[OP_{n}])(' + ', '.join(p.name for p in pr) + ');')
    W('}')

W('')
W('/* ---- destruição/liberação de objetos: drena a fila antes ---- */')
for c in dlist:
    n = c.name
    pr = c.params
    rv = '' if c.ret == 'void' else 'return '
    W(f'static VKAPI_ATTR {c.ret} VKAPI_CALL tcd_{n}(' + ', '.join(decl(p) for p in pr) + ') {')
    W('    tc_drain_obj();')
    W(f'    {rv}((PFN_{n})tc_next[OP_{n}])(' + ', '.join(p.name for p in pr) + ');')
    W('}')

# copiador público do BeginInfo (tc.c usa)
W('long tc_extra_VkCommandBufferBeginInfo(const VkCommandBufferBeginInfo *s) { return tcx_VkCommandBufferBeginInfo(s, 1); }')
W('void tc_fix_VkCommandBufferBeginInfo(VkCommandBufferBeginInfo *d, const VkCommandBufferBeginInfo *s, char **cur) { tcf_VkCommandBufferBeginInfo(d, s, cur, 1); }')

# tabela nome -> (op, wrapper)
alias_of = {}
for a, b in aliases:
    alias_of.setdefault(b, []).append(a)
rows = []
for c in ok_cmds:
    for nm in [c.name] + alias_of.get(c.name, []):
        rows.append((nm, c.name, f'tcw_{c.name}'))
for c in sync_cmds:
    for nm in [c.name] + alias_of.get(c.name, []):
        rows.append((nm, c.name, f'tcs_{c.name}'))
for c in dlist:
    for nm in [c.name] + alias_of.get(c.name, []):
        rows.append((nm, c.name, f'tcd_{c.name}'))
rows.sort()
W('')
W('const TcEnt tc_tab[] = {')
for nm, base, fn in rows:
    W(f'    {{ "{nm}", OP_{base}, (PFN_vkVoidFunction){fn} }},')
W('};')
W(f'const int tc_ntab = {len(rows)};')
W(f'const int tc_nok = {len(ok_cmds)}, tc_nsync = {len(sync_cmds)};')

open(outp, 'w').write('\n'.join(out) + '\n')
print(f'gen_tc: {len(ok_cmds)} comandos com cópia, {len(sync_cmds)} só direto, {len(dlist)} destruições que drenam, {len(order)} structs, {len(pnext_structs)} pNext', file=sys.stderr)
print('direto: ' + ' '.join(c.name for c in sync_cmds), file=sys.stderr)
