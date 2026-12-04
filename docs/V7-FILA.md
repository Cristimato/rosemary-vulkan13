# v7.0 — fila de comandos (o driver grava em outro núcleo)

## O problema

No BT3 (Dragon Rage) o perfil da v6.0 mostrou que o limite é a CPU: a thread do motor gasta o tempo
dela no jogo e **no driver**. O r49 gasta ≈1,7 µs por draw (6 chamadas: pipeline, descriptor set,
push constants, scissor, draw…) para montar o command buffer, ≈2,4 µs quando o cache da CPU já está
cheio com o trabalho do jogo (medido com `tools/probe/t7`). Num quadro tipo BT3 (60 passes x 42 draws)
são **4 a 10 ms por quadro só de driver**, na mesma thread que roda o jogo.

## A ideia

A técnica é a mesma da `threaded_context` do Mesa/Gallium e das threads de submissão do DXVK, só que
feita **por fora do driver**, numa camada:

```
thread do jogo ── vkCmd*() ──► cópia profunda num anel (≈100 ns) ──► volta para o jogo
                                        │
thread vkshim-tc (núcleo A76) ◄─────────┘ repassa em ordem ──► resto do vkshim ──► driver r49
```

- **Código gerado do `vk.xml`** (`tools/gen_tc.py` → `shim/tc_gen.c`): para cada `vkCmd*` do Vulkan
  1.3 + extensões, uma struct de pacote, um copiador profundo (arrays, structs aninhadas, cadeias `pNext`
  nó a nó por `sType`) e a função que repassa. **232 comandos com cópia**; 30 sem copiador seguro
  (ex.: `vkCmdDrawMultiEXT` com stride) drenam a fila e chamam direto, o que é sempre correto.
- **Anel SPSC** de 16 MB, pacotes alinhados em 16 B, publicação com um store por comando; a worker
  gira 60 µs antes de dormir (futex) e é presa aos núcleos de maior `cpu_capacity` (os dois A76).
- **Uma thread dona.** A posse se libera em todo `vkEndCommandBuffer` e a próxima thread que gravar
  assume; outras threads drenam e chamam direto. Se a dona morrer no meio, outra assume (1x/s).
- **Pontos de sincronização** (drenam antes): `vkQueueSubmit/2`, reset/free de command buffers e
  pools, alocação de command buffers, `WaitIdle`, `vkDestroy*`, `vkFree*`, `vkResetDescriptorPool`.
  `vkBegin/EndCommandBuffer` viram pacotes e devolvem `VK_SUCCESS`; se o driver falhar na worker, o
  erro volta no próximo submit.
- `vkUpdateDescriptorSets` não drena: a spec proíbe mudar um set usado por um command buffer em
  gravação (sem update-after-bind); com UAB o valor que vale é o do submit, que é o que a worker vê.

Ligar por jogo: `threaded=1` no `vkshim.conf` (ou `setprop debug.vkshim.threaded 1`). Chaves extras:
`tc_pin=0` (worker livre de afinidade), `tc_spin=<µs>` (giro antes de dormir, padrão 60).

## Medições (headless, `tools/probe/t7`, sem jogo)

O `t7` imita um quadro do BT3: 60 passes x 42 draws, 6 chamadas por draw, 8 pipelines, push constants
que o app apaga logo depois de gravar (o que testa a cópia profunda) e trabalho de CPU simulado entre
draws (`T7_WORK_NS`). Termina com o hash da imagem: **o hash tem de ser igual** com e sem fila.

| Cenário | threaded=0 | **threaded=1** | Hash |
|---|---|---|---|
| Gravação na thread do app, 768x768, 1500 ns de jogo por draw | 9,4 ms | **5,5 ms (−41%)** | igual |
| Quadro com pausas do motor entre passes (`T7_IDLE_US=60`, padrão do BT3) | 17,4 ms | **13,9 ms (−20%, ≈+25% fps)** | igual |
| p90 do quadro, mesmo cenário | 18,4 ms | **14,9 ms** | igual |
| Gravação sem trabalho do jogo (só driver) | 4,0 ms | **0,8 ms** | igual |
| Quadro com a CPU saturada (sem pausas, 2 A76 divididos com a `mali-cmar-backend`) | 7,0 ms | 6,9 ms | igual |

Perfil (simpleperf): com a fila, o driver sai da thread do app (libGLES 36,9% → 6,4% das amostras) e
passa para a `vkshim-tc` (23,7%).

**Quando ajuda:** jogo limitado pela CPU na thread de render **e** com folga noutro núcleo grande.
Quando a GPU é o limite, ou quando os dois A76 já estão cheios, empata (não piora). Por isso fica
**desligado por padrão** e se liga por jogo, olhando o HUD.

### HUD (`hud=1`)
Três colunas novas no CSV: `fila_espera_ms` (o jogo esperando a worker nos submits),
`fila_worker_ms` (tempo da worker ocupada, por quadro) e `fila_diretos_quadro` (chamadas que não
passaram pela fila). Se `fila_espera_ms` for próximo do tempo de quadro, a worker virou o gargalo.

## Achado: MK-20, `vkCmdBeginRenderPass` concorrente corrompe command buffers no r49

Validando a fila com várias threads gravando (`T7_MT=1`, um pool e um framebuffer por thread, tudo
dentro da spec), o **driver puro** dava imagens erradas: com 4 threads, 5 em 8 execuções erradas (duas séries);
com 3 threads, 2 em 8; com 2 threads, 1 em 8. Bissetando com um mutex em volta de cada tipo de comando
(`T7_LOCK` no t7), **só serializar o `vkCmdBeginRenderPass` basta** (10/10 certas). Descriptor sets
e framebuffers separados não resolvem. Deve ser estado global do driver mexido no início do pass.

Correção no vkshim (`errata=1`, padrão): `vkCmdBeginRenderPass`, `vkCmdBeginRenderPass2` e
`vkCmdBeginRendering` passam por um mutex global. São ≈60 chamadas por quadro, custo desprezível.
Vale para **todo jogo que grava em várias threads** (UE4/UE5 com RHI paralelo, motores com jobs), com
ou sem a fila.

| 4 threads gravando ao mesmo tempo | certas |
|---|---|
| r49 puro | 3 de 8 |
| vkshim v7.0 (`threaded=0` e `=1`) | **32 de 32** |

## Testes

- `t7`: hash igual entre r49 puro (1 thread), `threaded=0` e `threaded=1`, com 1, 3, 4 e 8 command
  buffers, gravação em 1 thread, em threads sucessivas (`T7_MT=2`, testa a troca de dona) e em threads
  simultâneas (`T7_MT=1`). Scripts: `matriz.sh`/`det.sh` (fora do repo, no aparelho).
- e47 23/23, c92 22 OK + 1 limite (23/0/0 com a fila), m6 17/17 com `merge` 0 e 1, `tests/run.sh` ok.

## Limites conhecidos

- **Sem teste dentro de jogo ainda** (v7.0 foi feita só com testes sintéticos). Para testar no BT3:
  `vkshim-conf com.dfdx047.dragonrage set threaded=1 hud=1` e comparar `fps`/`ft_p95_ms` com e sem.
- Motores que gravam em muitas threads ao mesmo tempo só usam a fila numa delas; as outras drenam a
  cada comando e podem ficar **mais lentas**. Nesse caso, `threaded=0`.
- Os probes podem abortar na saída (FORTIFY) com o PixelBC carregado: é o destrutor do
  `vulkan.pixelbc.so` disputando com uma thread do driver em `exit()`. Já existia na v6 e não afeta
  jogos. Nos probes use `debug.vkshim.bcn=0`.
