# v6 — telemetria (em andamento, branch `v6-telemetria`)

Pausado em 2026-11-30. Nada disto está publicado nem instalado; o módulo instalado continua v5.7.

## Direção da v6 (decidida com o usuário)

1. Telemetria (contadores de hardware, render passes, trace) — **em andamento**
2. Cache inteligente de pipelines/shaders (stutter)
3. Otimização guiada por medição (shaders / passes)

Adiados: FSR 1/2 e upscale (pesquisa em `PESQUISA-V6-UPSCALE.md`), frame generation, outras Mali (G52 primeiro, por último).
Prioridade: estabilidade e qualidade de imagem acima de número de benchmark.

## Feito

- **timestampPeriod corrigido**: o r49 informa 76,92 ns, o real é 38,46 ns (26 MHz). Medido com
  `tools/probe/tsfreq/tsvk` (compute longo; razão GPU/parede era 1,998, com a correção 0,998).
  `vkshim_ts_period()` em `shim/hud.h`, aplicado em `fake_props` (shim.c) e no HUD.
- **`tools/malihw`**: lê os contadores de hardware da G76 pelo kbase (`KBASE_IOCTL_HWCNT_READER_SETUP`,
  leitor 0xBE). 8 blocos de 64 contadores: FE, tiler, 2×L2, 4×núcleo. Fórmulas do libGPUCounters
  (Arm, MIT, cópia no Mesa `src/panfrost/perf/database`). Mostra GPU% real (integra a frequência do GED),
  ALU/TEX/LS/VAR, banda externa, tiler, overdraw e o gargalo. `malihw [ms] [s] [csv]`, como root.
- **HUD com render passes** (`shim/hudrp.c`): o CSV ganhou `passes_quadro, anexos_lidos, anexos_gravados,
  mb_lidos_quadro, mb_gravados_quadro, copias_quadro, barreiras_quadro`; ranking a cada 10 s em
  `vkshim_rp.txt`.
- **Trace de 1 quadro**: `setprop debug.vkshim.trace <valor novo>` → `Android/data/<pkg>/vkshim_trace.txt`
  (passes com anexos/ops/área/draws/região do scissor, barreiras com layouts e *ANEXO, cópias, submits).
- Regressão: tests/run.sh OK, e47 23/23, c92 22/0/1 limite (HUD ligado e desligado).

## Achados no Dragon Rage (BT3), luta, 30 fps travado

- GPU a 955 MHz ~84% ativa, mas ALU ~29% TEX ~25% VAR ~21%: o gargalo não está nos shaders.
- 61 passes por quadro num alvo 768x768 (RGBA8 + R8, às vezes D32fS8), quase todos LOAD+STORE.
- 45 passes com 0–4 draws; 22 desenham só numa região de 64x64, mas carregam e gravam a imagem inteira.
- Entre passes: 43 vezes só barreiras de ida e volta (COLOR_ATT → SHADER_RO → COLOR_ATT), 15 vezes uma
  cópia do anexo R8 (I2 → I4), presumivelmente para ler o anexo como textura.

## Próximo passo (recomendação aceita)

1. Acrescentar ao trace **quais imagens cada pass lê como textura**: rastrear `vkUpdateDescriptorSets`
   (e templates / push descriptors) e `vkCmdBindDescriptorSets` → imagem por draw; marcar quando um pass
   lê um anexo seu ou do pass anterior.
2. Se os passes de "só ida e volta" não lerem o próprio anexo: implementar **junção de passes**, com
   chave no `vkshim.conf` **desligada por padrão**. Adiar o End; se o próximo comando for Begin compatível
   (mesmo framebuffer) e no meio só houver as barreiras de ida e volta dos anexos, descartá-las e continuar
   no pass. Qualquer outro comando que não pode rodar dentro de um pass (cópia, blit, clear de imagem,
   dispatch, fill/update, eventos, queries, EndCommandBuffer) força o End real e reenvia as barreiras guardadas.
3. Medir antes/depois com o HUD, o `malihw` e comparação de imagem.
4. Alternativa mais arriscada: encolher o renderArea para a região dos draws (exige prever a região).

## Como testar sem instalar

`tools/tmpmount.sh <so>` (como root) monta o .so por cima do vulkan.mt6785.so no namespace global e no
do zygote; `-u` desmonta. Some no reboot. O jogo precisa ser reaberto. O script já faz chmod 644 (sem
isso o app não lê o arquivo, cai pro OpenGL e a tela fica preta).

## 2026-12-01 — trace com texturas lidas + junção de passes (merge)

- **Trace**: cada pass agora lista as imagens lidas como textura (`lê como textura: ...`), marcando
  `*ANEXO` (anexo do próprio pass = feedback) e `*ANT` (anexo do pass anterior). Rastreia
  vkUpdateDescriptorSets/cópias/templates/push descriptors e vkCmdBindDescriptorSets (`hudrp.c`, `compat.c`).
- **Achados BT3 (8 traces)**: nenhum pass lê o próprio anexo. A cadeia de blur 256→128→64(x13)→128→256
  é ping-pong (cada pass lê o anterior) → não junta. 9 cópias/quadro I15(R8)→I18 para ler o anexo como
  textura → não junta. Passes de fundo 768x768 (#4→#5→#6, #22→#23) só com barreiras de ida e volta → ~4 junções/quadro.
- **Junção** (`shim/rpmerge.c`, chave `merge=1`, desligada por padrão): End adiado, barreiras dos anexos
  guardadas, Begin compatível engolido (mesmo framebuffer, render pass equivalente, 1 subpass, sem MSAA,
  tudo LOAD/STORE, área contida, cadeia de layouts sem UNDEFINED terminando no layout inicial). Passes
  LOAD+STORE com área >= 80% abrem com o framebuffer inteiro. Qualquer comando fora-de-pass (cópias, blit,
  clear, dispatch, buffers, eventos, queries, timestamps, ExecuteCommands, BeginRendering, EndCommandBuffer,
  barreiras com outras imagens/memória) força o End real e reenvia as barreiras. Draw que lê anexo do
  framebuffer como textura desfaz a junção ali (End, barreiras, Begin do pass do app). CSV do HUD:
  `juntados_quadro`, `desfeitos_quadro`.
- **Probe `tools/probe/m6`** (cadeia, cópia no meio, textura→desfaz, sync2/RenderPass2): somas idênticas
  com merge 0/1, 17/17. Regressão com merge=1: e47 23/23, c92 22/0/1, tests/run.sh OK.
- **A/B no BT3** (luta, 40 s cada, sessão 1 merge=1, sessão 2 merge=0; cenas diferentes):
  | | merge=1 | merge=0 |
  |---|---|---|
  | fps | 28,1 | 27,1 |
  | quadro mediana / p95 (ms) | 35,3 / 42,0 | 37,0 / 44,9 |
  | passes/quadro | 59,4 (3,99 juntados, 0 desfeitos) | 60,0 |
  | RAM lida / gravada por quadro (malihw) | 62 / 47 MB | 65 / 52 MB |
  | GPU% / temp | 72,7 / 62 °C | 72,1 / 65,8 °C |
  Sem defeito visível nos prints. Ganho pequeno (~4% fps, ~5–8% menos tráfego por quadro); amostra curta.

## 2026-12-01 — perfil de CPU (simpleperf) e custo do vkshim

- Perfil da thread do motor do BT3 (Thread-2) na luta mostrou o **vkshim com 15,5%** do tempo de CPU
  (mais que o driver, 10,4%): `ds_get` do rastreio de descriptor sets. Causas: hash cortado em 1024
  buckets, mapa crescendo até 200 mil sets e, principalmente, `debug.vkshim.trace` esquecido definido →
  rastreio completo sempre ligado.
- Correções: rastreio completo só com `debug.vkshim.tracefull=1` (para o trace "lê como textura");
  fora disso só são vigiados sets que leem anexos de framebuffers onde já houve junção; escrita sem
  anexo não toca o mapa; cache por thread view→imagem; mapa limitado a 8192 sets; cache por thread
  do estado de command buffer no rpmerge (sem mutex por draw).
- Resultado (luta, ~70 s): vkshim **1,4%** da CPU total (era 15,5%); **31,6 fps, p95 36,7 ms**
  (v5.7 na mesma cena: 29,75 fps, p95 39,6 ms); 4,0 junções/quadro, 0,36 desfeitas/quadro.
- O pico de 300 ms nos menus é carregamento do jogo (GPU 0%), não compilação: os 104 pipelines do BT3
  saem do cache em ~11 ms na abertura. Cache inteligente de pipelines não tem alvo hoje (BT3 é o único
  jogo instalado que usa o vkshim).
