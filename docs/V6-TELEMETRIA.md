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
