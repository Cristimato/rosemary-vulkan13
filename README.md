# rosemary-vulkan13

> **v8.0 em desenvolvimento:** acompanhe em [docs/V8-DIARIO.md](docs/V8-DIARIO.md).

**Vulkan 1.3 na Mali-G76 do POCO M5s / Redmi Note 10S (MT6785, "rosemary"), sem trocar o kernel.**

> **English summary.** Open-source Vulkan 1.3 for the Mali-G76 in MediaTek MT6785 phones
> (Redmi Note 10S / POCO M5s, "rosemary"), **without replacing the kernel**. The stock r32p1 driver
> (Vulkan 1.1) is swapped for a binary-patched r49p1 driver (Vulkan 1.3.278), and **vkshim**, a
> Vulkan layer written for this project, fills in what the hardware and driver lack: bindless
> shaders converted to fixed arrays, full descriptor indexing, `VK_EXT_robustness2` (needed by
> DXVK), push descriptors, `drawIndirectCount`, exact per-pixel `depthClamp`, `gl_ClipDistance`,
> workarounds for Mali compiler bugs, and BC1–BC7 textures. **v6.0** adds per-frame render-pass
> telemetry, a one-frame trace, a GPU hardware-counter tool (`malihw`) and automatic render-pass
> merging: in *DBZ Budokai Tenkaichi 3* that gives **31.6 vs 29.75 fps** and a p95 frame time of
> 36.7 vs 39.6 ms. **v7.0** adds an opt-in threaded command queue generated from `vk.xml` (the
> driver records on a separate big core: 17.4 → 13.9 ms per frame in a BT3-like synthetic probe, same
> image) and works around a newly found r49 bug where concurrent `vkCmdBeginRenderPass` calls corrupt
> command buffers. Every change is A/B benchmarked, and the [CHANGELOG](CHANGELOG.md) also records
> what did not help. The docs are in Portuguese. License: [MIT](LICENSE) for this project's code;
> the Mali driver binaries are proprietary and only ship in release ZIPs (see
> [THIRD_PARTY.md](THIRD_PARTY.md)).

> **Versão atual: v7.0 (2026-12-04)** — o driver sai da thread do jogo. Com `threaded=1` (por jogo)
> os comandos Vulkan são copiados numa fila e um núcleo A76 separado alimenta o driver: no probe tipo
> BT3 a gravação na thread do jogo cai de 9,4 para 5,5 ms e o quadro de 17,4 para 13,9 ms (−20%), com
> imagem idêntica. Também corrige um bug novo do r49 (**MK-20**: render passes gravados em duas threads
> ao mesmo tempo corrompiam a imagem). Testada só com probes sintéticos; detalhes em
> [docs/V7-FILA.md](docs/V7-FILA.md).
>
> **v6.0 (2026-12-01)** — telemetria e junção de render passes. O HUD agora mede
> render passes (passes, anexos carregados/gravados, MB por quadro, cópias, barreiras), há um trace de
> 1 quadro (`setprop debug.vkshim.trace <n>`) e o comando `malihw` lê os contadores de hardware da GPU
> (ALU/textura/memória, gargalo). Com isso veio a **junção de render passes** (`merge=1`, por jogo):
> no BT3 (Dragon Rage), 4 passes a menos por quadro, **31,6 fps contra 29,75** na v5.7 e p95 de 36,7
> contra 39,6 ms. O `timestampPeriod` do r49 (2x errado) foi corrigido. Detalhes no
> [CHANGELOG](CHANGELOG.md) e em [docs/V6-TELEMETRIA.md](docs/V6-TELEMETRIA.md).
>
> **v5.7:** primeira versão de desempenho, tudo por jogo no
> `vkshim.conf`: limitador de FPS com ritmo estável, samplers mais baratos (no benchmark, `aniso=4`
> deixa a carga de textura 8,4x mais rápida e `mip=near` 2,1x com qualidade quase igual), FP16
> experimental e o perfil turbo do Game Mode. Medições reais, inclusive o que não ajudou, no
> [CHANGELOG](CHANGELOG.md).
>
> **v5.0:** compatibilidade quase completa do Vulkan 1.3 (robustness2, push descriptors,
> descriptor indexing completo, `draw_indirect_count`, depthClamp exato, `depth_clip_enable`/
> `_control`, multi draw, orçamento de memória), HUD e config por jogo.

| | Stock | v2.0 | v4.7 | **v5.0 – v7.0** |
|---|---|---|---|---|
| Driver / API Vulkan | r32p1 / 1.1.177 | r49p1 / 1.3.278 | r49p1 / 1.3.278 | r49p1 / **1.3.278** |
| Shaders bindless (`runtimeDescriptorArray`) | ❌ pipeline falha | ✅ convertidos | ✅ convertidos | ✅ convertidos |
| Descriptor indexing (não uniforme, partially bound, update-after-bind) | ❌ | ❌ | ❌ | ✅ (UAB de buffer: valor do bind) |
| `VK_EXT_robustness2` (nullDescriptor; o DXVK exige) | ❌ | ❌ | ❌ | ✅ |
| `VK_KHR_push_descriptor` | ❌ | ❌ | ❌ | ✅ |
| `drawIndirectCount` | ❌ | ❌ | ❌ | ✅ |
| `gl_ClipDistance` | ❌ | ❌ derruba o driver | ✅ recorte real | ✅ recorte real |
| `depthClamp` | ❌ | ❌ | ⚠️ por vértice | ✅ **exato por pixel** |
| `depth_clip_enable` / `depth_clip_control` | ❌ | ❌ | ❌ | ✅ |
| `fillModeNonSolid` / `multiDrawIndirect` / `multi_draw` | ❌ | ❌ | ✅ / ✅ / ❌ | ✅ / ✅ / ✅ |
| `memory_budget`, `memory_priority`, divisor EXT | ❌ | ❌ | ❌ | ✅ |
| Erratas do compilador e do driver Mali | — | — | ✅ | ✅ |
| Texturas BC1–BC7 (PixelBC) | ❌ | ❌ | ✅ | ✅ (sai sozinho em jogo sem BC) |
| HUD de medição e config por jogo | — | — | — | ✅ |
| Limitador de FPS, samplers por jogo, FP16 (v5.7) | — | — | — | ✅ (desligados por padrão) |
| Telemetria de passes, trace, contadores de HW, junção de passes (v6.0) | — | — | — | ✅ (junção desligada por padrão) |
| Fila de comandos em outro núcleo, errata MK-20 (v7.0) | — | — | — | ✅ (fila desligada por padrão) |
| GLES / interface / kernel | r32p1 / stock | sem mudança | sem mudança | sem mudança |

---

## Limitações

A Mali-G76 não tem esses recursos no hardware. Na v5.0 eles são **emulados** (o efeito acontece),
com estas diferenças para o nativo:

| Recurso | Como | Diferença para o nativo |
|---|---|---|
| `shaderClipDistance` | varying + discard no fragment shader | mesmos pixels; o discard tira o early-Z desses pipelines |
| `shaderCullDistance` | **ignorado** | aparece geometria a mais, nunca a menos |
| `depthClamp` | `gl_FragDepth` por pixel | exato; perde o early-Z nesses pipelines. Com depth bias usa o modo por vértice |
| Índice não uniforme de imagens | laço waterfall no shader | exato; custa até 8 voltas quando o índice diverge no warp |
| Update-after-bind de UBO/SSBO | — | vale o descritor do momento do bind (imagens e texel buffers são reais) |
| `nullDescriptor` | recursos fantasma zerados | escrita em storage nulo vai para o fantasma (deveria sumir); view fantasma é 2D |
| `drawIndirectCount` | N draws + teste no VS | o VS roda para os draws descartados |
| `fillModeNonSolid` | geometry shader gerado | só VS + FS com triângulos; GS é lento no Mali |
| `multiViewport`, `vertexPipelineStoresAndAtomics`, `color_write_enable` | não emulados | não anunciados |

Cada emulação pode ser desligada (veja [Ajustes](#ajustes)).

---

## Como funciona (resumo)

```
app/jogo ──► /system/lib64/libvulkan.so  (loader Android)
               │
               ▼
          hw/vulkan.mt6785.so   ← vkshim v7.0: bindless, erratas Mali/driver, recursos
               │                  emulados, cache de pipelines, fila de comandos (thread vkshim-tc)
               ▼
          hw/vulkan.pixelbc.so  ← PixelBC: texturas BC1–BC7 decodificadas na GPU
               │
               ▼
          hw/vulkan.r49.so      ← HAL Vulkan r49p1 (donor MT6768, NEEDED renomeado)
               │
               ▼
          libGLES_ma49.so       ← blob Mali r49p1 com a checagem de GPU ID patchada
               │
               ▼
          /dev/mali0            ← kbase r32p1 do kernel stock (UK 11.38; o r49 é compatível)
```

Três peças:

1. **Blob r49p1 de outra GPU.** Não existe blob novo nativo para G76 (os aparelhos com G76 pararam
   no r3x). O blob do MT6768 (Mali-G52) tem o mesmo ISA Bifrost v7; só recusa a GPU numa checagem
   de ID. Um patch de 8 bytes remove essa checagem.
2. **Convivência com o r32p1.** O blob é renomeado para `libGLES_ma49.so` (SONAME + NEEDED, mesmo
   tamanho de string). O sistema continua usando o r32p1 para GLES/UI; só o Vulkan vai para o r49.
3. **vkshim.** A Mali-G76 não suporta `runtimeDescriptorArray`, nem no r32 nem no r49. O port usa
   shaders bindless e `vkCreateGraphicsPipelines` falhava com `VK_ERROR_INITIALIZATION_FAILED`. O
   vkshim intercepta `vkCreateShaderModule` e troca `OpTypeRuntimeArray` de imagem/sampler por
   `OpTypeArray` de tamanho fixo (8192 imagens / 256 samplers, compatíveis com os layouts usados pelos ports),
   removendo as capabilities e a extensão de descriptor indexing.

4. **vkshim v4.** Corrige shaders para bugs conhecidos do compilador Mali (passes do fork
   [leegao/SPIRV-Tools](https://github.com/leegao/SPIRV-Tools)), retira ClipDistance/CullDistance
   (que derrubavam o driver), anuncia depthClamp/fillModeNonSolid/multiDrawIndirect (com as
   [limitações](#limitações) acima), encadeia o
   [PixelBC](https://github.com/supplefrog/PixelBC) para texturas BC e mantém um cache de
   pipelines por app.

Detalhes, offsets e motivos: [docs/COMO-FUNCIONA.md](docs/COMO-FUNCIONA.md) e
[docs/PESQUISA-V4.md](docs/PESQUISA-V4.md).

---

## Instalação

**Requisitos:** POCO M5s / Redmi Note 10S (MT6785) com MIUI 14 / Android 12 (vendor
`V14.0.17.0.TFFMIXM`), root KernelSU/SukiSU ou Magisk, kernel stock (kbase r32p1).

1. Baixe **`vk49_g76-v7.0-KSU.zip`** na [Release mais recente](../../releases/latest) (os "Source code" são gerados automaticamente pelo GitHub e não são o módulo) e instale pelo gerenciador de root. Substitui a v5.x/v4.x/v2 (mesmo id de módulo).
2. Reinicie.
3. **KernelSU/SukiSU:** em cada jogo que vai usar o driver, abra *App Profile* e **desligue
   "Umount modules"**. Sem isso, o namespace do app desmonta o módulo e o jogo volta ao r32p1.
4. Confira (opcional, como root):
   ```sh
   su -c ./sysvk        # tools/probe/sysvk.c
   # GPU: Mali-G76 | API 1.3.278
   ```

**Desinstalar:** remova o módulo no gerenciador e reinicie (ou `rm -rf /data/adb/modules/vk49_g76`).

## Validação

### v7.0

- `tools/probe/t7` (quadro tipo BT3, hash da imagem): hash igual entre r49 puro, `threaded=0` e
  `threaded=1` com 1/3/4/8 command buffers, gravação em 1 thread, em threads sucessivas e em threads
  simultâneas (estas últimas só depois da errata MK-20; o r49 puro erra).
- e47 23/23, c92 22 OK / 1 limite (23 OK com a fila), m6 17/17 com `merge` 0 e 1, `tests/run.sh` ok.
- **Ainda não testada dentro de jogo.**

### v6.0

- `tools/probe/m6` (junção de passes: cadeia de 3 passes com barreiras de ida e volta, cópia no meio,
  textura que obriga a desfazer, versão RenderPass2/sync2): pixels idênticos com `merge=0` e `merge=1`, 17/17.
- e47 23/23, c92 22 OK / 1 limite e `tests/run.sh` iguais à v5.7, com `merge` ligado e desligado.
- BT3 (Dragon Rage, luta, 1x): v5.7 29,75 fps / p95 39,6 ms; **v6.0 com `merge=1` 31,6 fps / p95
  36,7 ms**, 4 junções por quadro, sem diferença visível. Perfil de CPU (simpleperf): o vkshim usa
  1,4% da CPU do jogo.

### v5.7

`tools/probe/p57` (benchmark de GPU, 1280x720, mediana de 40 quadros; `p57 cmp` mede PSNR):
o vkshim não custa nada sobre o r49 puro; na carga de textura com aniso 16x, `aniso=4` = 8,4x mais
rápido, `mip=near` = 2,1x (37 dB). Tabela completa e o teste no BT3 no [CHANGELOG](CHANGELOG.md).
c92 22 OK / 1 limite e e47 23/23 seguem iguais à v5.0.

### v5.0

`tools/probe/c92` (cada teste em processo próprio; crash do driver vira CRASH):

| | r49 puro | **v5.0** |
|---|---|---|
| nullDescriptor (SSBO, UBO, imagem, texel, storage image) | 5 CRASH | 5 OK |
| push descriptor (direto e template) | sem a extensão | 2 OK |
| multi_draw, draw_indirect_count, memory_budget, divisor EXT | sem as extensões | 4 OK |
| descriptor indexing (não uniforme em 6 tipos, partially bound, UAB, arrays de 1.000.000) | 1 OK, resto falha | 10 OK + 1 limite (UAB de buffer) |

`tools/probe/e47`: 23/23 (inclui `clamp_chao`, que lê a profundidade: v4.7 erro 0,77 em todos os
pixels do chão, v5.0 erro 0; `depthclip_*` e `depthclip_control_gl`). `tests/run.sh`: 57 módulos
gerados, todos válidos no `spirv-val`. Testado no BT3 (Dragon Rage): o chão transparente da v4.7
sumiu.

### v4.7

`tools/probe/e47` renderiza na GPU e confere pixels (driver puro / v4 / v4.7):

| Teste | r49 puro | v4 | v4.7 |
|---|---|---|---|
| Cull dinâmico com pontos/linhas (MK-16) | ❌ somem | ❌ | ✅ |
| Estado dinâmico antes do bind (MK-04) e espera com sinais (MK-01) | ✅ não reproduz | ✅ | ✅ |
| ClipDistance (bloco do glslang e variável solta) | — | ❌ nada cortado | ✅ exatamente metade |
| depthClamp com z além do far / antes do near | — | ❌ 0 pixels | ✅ 4096 pixels |
| `gl_DrawID` em `vkCmdDrawIndirect(drawCount=4)` | — | ❌ 0,0,0,0 | ✅ 0,1,2,3 |
| Wireframe / pontos / culling do wireframe | — | ❌ preenchido | ✅ |
| **Total** | | **9/19** | **19/19** |

Também: `v4test` (regressão da v4) ✅, `tests/run.sh` (28 módulos do `spvemu` válidos no `spirv-val`) ✅,
ASan/UBSan nos geradores ✅, 20 mil iterações sem vazamento ✅. **Falta teste em jogos reais.**

### v4.0

| Teste | Resultado |
|---|---|
| `tools/probe/v4test` na v2: pipeline com ClipDistance | ❌ SIGSEGV dentro do driver |
| `tools/probe/v4test` na v4: device com recursos anunciados, ClipDistance (1 e 2 planos), depthClamp + LINE, compute, `vkCmdDrawIndirect(drawCount=4)` executado na GPU | ✅ |
| Perfis `debug.vkshim.fake=all` e `=none` | ✅ |
| Cache de pipelines (grava, recarrega, valida cabeçalho) | ✅ |
| Passes Mali em 16 shaders reais de um port: 14 alterados, 0 erros, ~0,85 ms/shader | ✅ válidos (`spirv-val`) |
| PixelBC sem perda na G76: probe BC1–BC5 / probe BC7 | ✅ 535/0 · 20046/0 |
| Cadeia vkshim → PixelBC → r49 | ✅ |
| Build reproduzível (`make_module.sh`) | ✅ idêntico ao pacote testado |

Ainda falta: teste dentro de jogos reais com a v4.

### v2.0

Testes feitos no aparelho, com o kernel stock:

| Teste | Resultado |
|---|---|
| Instância e device pelo loader do sistema (`tools/probe/sysvk`) | ✅ Mali-G76, Vulkan 1.3.278, `vkCreateDevice` OK |
| Recursos do core 1.3 (`dynamicRendering`, `synchronization2`, `maintenance4`) | ✅ todos ativos |
| Ordem de carregamento (`/proc/self/maps`) | ✅ loader → vkshim → HAL r49 → `libGLES_ma49.so` |
| Compute shader: resultado conferido com a CPU e tempo comparado com o r32p1 | ✅ correto, desempenho igual |
| GLES r32p1 e Vulkan r49p1 no mesmo processo | ✅ sem conflito de símbolos |
| ABI kbase: r49 (UK 11.46) sobre o kernel r32p1 (UK 11.38) | ✅ só aviso de versão |
| Patch SPIR-V offline (`shim/spvtest`) em shaders bindless reais | ✅ módulos válidos, pipelines criados |
| Port de PC com descriptor indexing, testado de ponta a ponta | ✅ renderiza em Vulkan; antes os pipelines falhavam com `VK_ERROR_INITIALIZATION_FAILED` |
| HAL carregada de forma isolada (`tools/probe/shimvk`), debug ligado e desligado | ✅ |
| Persistência depois de reboot (overlay do KernelSU) | ✅ |
| Build reproduzível (`make_module.sh`) comparado com o módulo instalado | ✅ binários idênticos byte a byte |

## Ajustes

**Por jogo (v5.0):** `Android/data/<pacote>/vkshim.conf`, uma chave por linha (`chave=valor`), lido
quando o jogo abre. Dá para editar sem root ou usar o comando do módulo:

```sh
su -c vkshim-conf com.exemplo.jogo set hud=1 clamp=1
su -c vkshim-conf com.exemplo.jogo show
```

**Global:** a prop `debug.vkshim.<chave>` tem a mesma chave e ganha do arquivo.

| Chave | Padrão | Efeito |
|---|---|---|
| `fake` | `depthclamp,nonsolid,clipdist,mdi` | recursos anunciados (também `all`, `none`) |
| `clamp` | `2` | `2` exato por pixel; `1` por vértice (v4.7); `0` ignorado |
| `clip` / `drawid` / `nonsolid` | `1` | `0` desliga a emulação |
| `waterfall` | `1` | `0` = índice não uniforme de imagem sem o laço |
| `errata` | `1` | `0` = sem as correções MK-16/07/11/06/20 |
| `spv` / `pcache` | `1` | `0` desliga os passes Mali / o cache de pipelines |
| `bcn` | automático | `1`/`0` força o PixelBC (sem a chave: sai depois de 3 sessões sem textura BC) |
| `hud` | `0` | `1` grava `Android/data/<pacote>/vkshim_hud.csv` (fps, quadro, espera pela GPU, draws, MHz, °C) |
| `fps` | `0` | v5.7: limita a N quadros por segundo com intervalo constante (ex.: `30`) |
| `aniso` | do app | v5.7: teto da filtragem anisotrópica (`4`, `2`; `0` desliga). O mais caro na Mali |
| `mip` | do app | v5.7: `near` troca trilinear por bilinear (quase igual na imagem) |
| `lodbias` | `0` | v5.7: soma ao LOD (`0.5` = texturas um pouco mais borradas e mais leves) |
| `fp16` | `0` | v5.7, experimental: FP16 nos fragment shaders (ganho pequeno medido; teste por jogo) |
| `turbo` | `0` | lido pelo Game Mode do rosemary (piso de CPU no máximo), não pelo vkshim |
| `threaded` | `0` | v7.0: fila de comandos, o driver grava numa thread própria num núcleo grande. Ajuda quando a thread de render do jogo é o limite e há núcleo grande livre; empata se não. Teste por jogo (HUD: `fila_espera_ms`) |
| `tc_pin` / `tc_spin` | `1` / `60` | v7.0: `0` solta a thread da fila dos núcleos grandes / µs que ela gira antes de dormir |
| `merge` | `0` | v6.0: junta render passes vizinhos do mesmo framebuffer (só barreiras de ida e volta no meio); menos load/store de anexos. Ganho em jogos com muitos passes (BT3: +6% fps). Teste por jogo |

**Qual ajuste usar:** veja no HUD se o jogo espera pela GPU (`espera_ms` alta, `gpu_uso_pct` perto
de 100%). Se espera, `aniso`/`mip`/`lodbias` ajudam. Se não espera e o FPS é baixo, o limite é a
CPU: nesse caso só o turbo ajuda (no BT3 em 1x: +11%), e o `fps=30` deixa o ritmo estável.

`su -c vkshim-hud <pacote>` mostra o HUD ao vivo; `vkshim-hud <pacote> resumo` dá as médias.
Na v6.0 o CSV também tem `passes_quadro`, `anexos_lidos/gravados`, `mb_lidos/gravados_quadro`,
`copias_quadro`, `barreiras_quadro`, `juntados_quadro` e `desfeitos_quadro`, e a cada 10 s
`vkshim_rp.txt` lista as configurações de render pass mais frequentes.

**Contadores de hardware (v6.0):** `su -c malihw [ms] [segundos] [csv]` mostra, por intervalo, MHz,
°C, GPU% real, uso de ALU/textura/load-store/varying, banda de memória, tiler, overdraw e o gargalo
provável (shaders, textura, memória/passes ou CPU).

**Trace de 1 quadro (v6.0):** com `hud=1`, `su -c setprop debug.vkshim.trace 1` (cada valor novo
captura um quadro) grava `Android/data/<pacote>/vkshim_trace.txt`: render passes com anexos e
ops, draws, região desenhada, barreiras, cópias e submits. Para listar também as texturas lidas por
pass, faça `setprop debug.vkshim.tracefull 1` **antes de abrir o jogo** (custa CPU; desligue depois
com `setprop debug.vkshim.tracefull ""`).

## Diagnóstico

O vkshim não gera logs pesados por padrão. Para ligar o modo de diagnóstico:

```sh
su -c setprop debug.vkshim 1     # vale para apps abertos depois disso; some no reboot
```

Com o debug ligado, os pipelines que falham são despejados (SPIR-V + estado) em
`/data/user/0/<pacote>/cache/vkdump/`, e o logcat (`logcat -s vkshim`) mostra descriptor set
layouts, pools e alocações. Veja [docs/SOLUCAO-DE-PROBLEMAS.md](docs/SOLUCAO-DE-PROBLEMAS.md).

## Build a partir do código

```sh
# precisa: clang/clang++, cmake, ninja, git, glslangValidator, headers Vulkan, patchelf, python3, zip
tools/build_deps.sh                                  # SPIRV-Tools (fork) + PixelBC, commits fixos
tools/make_module.sh Mali-r49p1-MT6768-v0.1.0.zip    # -> out/vk49_g76-v6.0-KSU.zip
tests/run.sh                                         # testes offline dos passes SPIR-V
```

O zip donor (`Mali-r49p1-MT6768-v0.1.0.zip`, sha256 `0b5d439f…fd1c6a`) vem do projeto
[Dracen-W/r49p1_GPUDriverUpgrade_for_redmi_merlinx_mt6768_vendorS](https://github.com/Dracen-W/r49p1_GPUDriverUpgrade_for_redmi_merlinx_mt6768_vendorS).
O script confere o hash e os bytes originais antes de aplicar cada patch. O build é reproduzível:
os binários gerados são idênticos aos da release.

## Estrutura

```
module/            template do módulo (module.prop, customize.sh, service.sh, sepolicy.rule, bin/)
shim/              vkshim v6.0: shim.c, spvemu.c (emulações + waterfall), compat.c (extensões),
                   hud.c + hudrp.c (medição, render passes, trace), rpmerge.c (junção de passes),
                   clipcull.c, spvfix.cpp (passes Mali)
patches/           patch do PixelBC (caminho do backend)
tests/             shaders de teste + run.sh (validação offline)
tools/
  build_deps.sh    baixa e compila SPIRV-Tools (fork leegao) e PixelBC em commits fixos
  make_module.sh   monta o zip instalável
  patch_blob.py    patches binários do blob r49p1 (com verificação)
  probe/           sysvk, shimvk, fullvk, v4test, e47 (render), c92 (compatibilidade), p57 (benchmark),
                   m6 (junção de passes), tsfreq (frequência do timestamp)
  malihw/          contadores de hardware da Mali-G76 pelo kbase (também em module/system/bin)
  tmpmount.sh      testa um vulkan.mt6785.so sem instalar (bind mount até o reboot)
  vkshim-conf/-hud config por jogo e HUD (também em module/system/bin)
docs/              como funciona, pesquisa da v4, histórico, solução de problemas
THIRD_PARTY.md     componentes de terceiros e licenças
```

## Histórico

O repositório começou como `rosemary-kernel-r49`, com o plano de compilar um kernel com kbase
r49p1. Os builds funcionaram, mas o boot travava no logo. Os testes mostraram depois que o kernel
novo **não era necessário**: o blob r49 funciona sobre o kbase r32p1 stock, e o motivo real da
falha do port era o bindless, não a versão do driver. O kit de kernel foi removido (fica no
histórico do git). Relato completo: [docs/HISTORICO.md](docs/HISTORICO.md).

## Créditos

- **Dracen-W**, pelo port r49p1 para MT6768 (blob donor + libgpud shim).
- **ARM**: os blobs Mali são proprietários e **não estão neste repositório**. Só a release os
  redistribui, como o módulo original do Dracen-W.
- **leegao**, pelo fork do SPIRV-Tools com os passes para o compilador Mali e pela pesquisa do
  bionic-vulkan-wrapper.
- **supplefrog**, pelo PixelBC (MIT).
- **MaliBridge** (ASEbrahim e colaboradores, GPL-3): a lista de erratas do driver (MK-xx) e a ideia do clip por varying + discard serviram de pesquisa; nenhum código foi copiado.
- vkshim, `clipcull.c`, scripts e documentação: este projeto. Veja [THIRD_PARTY.md](THIRD_PARTY.md).

## Licença

Código e documentação deste projeto (vkshim, `clipcull.c`, `malihw`, scripts, ferramentas e docs):
[MIT](LICENSE). O blob Mali r49p1 (ARM/MediaTek) é proprietário, não está no código-fonte, só vai
nos ZIPs de release, e não é coberto por esta licença. Componentes de terceiros mantêm as próprias
licenças: veja [THIRD_PARTY.md](THIRD_PARTY.md).
