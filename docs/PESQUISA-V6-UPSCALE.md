# Pesquisa v6.0: upscaling "estilo FSR 2" na Mali-G76

Data: 2026-11-27. Aparelho: POCO M5s (rosemary), Mali-G76 MC4 a 955 MHz, driver r49p1 + vkshim 5.7.
Observação: o aparelho informa **Android 16** (SDK 36), e não Android 12. Isso importa (ver opção C).

## 1. Resumo executivo

**O que não dá:**
- **FSR 2 de verdade (ou Arm ASR, que é o FSR 2 adaptado para Mali) não dá para ligar "por fora" em
  qualquer jogo.** O FSR 2 precisa receber do jogo, a cada quadro, informações que só o motor do jogo
  tem: para onde cada pixel se moveu (motion vectors), a profundidade, o "tremor" proposital da câmera
  (jitter) e, de preferência, máscaras de partículas e transparências. Um driver só vê triângulos e
  texturas. Ele não sabe qual imagem é a cena, qual é o menu nem como a câmera se moveu. Nem os modders
  de PC fazem isso: o OptiScaler só troca um upscaler por outro em jogos que **já** têm DLSS, FSR 2 ou XeSS.
- **Gerar quadros extras dentro do vkshim (frame generation) também não dá.** Quem pega e entrega os
  buffers da tela é o carregador do Android (libvulkan), não o vkshim. O vkshim não consegue apresentar
  um quadro a mais.
- **A "folga da CPU" não vira fps através de upscale.** O upscale roda na GPU. No BT3 em 1x o gargalo é
  uma thread do jogo num núcleo grande (GPU em 75%). Renderizar em resolução menor **não muda nada**
  nesse caso.

**O que dá (e foi medido aqui):**
- **FSR 1 (EASU + RCAS, só espacial) roda na G76, mas é caro:** cerca de 5,7 ms por quadro para sair
  em 1280x720 e cerca de 15 ms para sair em 2400x1080 (tela cheia do aparelho). Na tela cheia ele come
  metade do orçamento de um quadro a 30 fps.
- **O Android 16 já reduz a resolução do jogo sozinho:** `cmd game set --downscale 0.7 <pacote>` faz o
  jogo achar que a janela é menor. Assim **tudo** que o jogo renderiza fica menor, e o compositor estica
  na tela quase de graça. Isso resolve o problema "renderizar menor sem o jogo saber", que o vkshim não
  consegue resolver sozinho.
- **O vkshim pode completar isso com nitidez (RCAS do FSR 1) na hora da apresentação:** cerca de
  1 a 1,8 ms na resolução reduzida. É o par que vale para a G76: o Android reduz, o vkshim afia.

**Recomendação:** a v6.0 não deve se chamar "FSR 2". O nome honesto é "escala de resolução +
nitidez FSR 1 (RCAS)". O ganho real fica para jogos **limitados pela GPU** (ports de PC, BT3 em 2x/3x).
Para o BT3 em 1x, o que ajuda é CPU: turbo (já existe), e talvez tirar trabalho do vkshim da thread do
jogo (investigar, ver seção 6).

## 2. O que o FSR 2 precisa, e por que um driver não consegue fornecer

| Entrada do FSR 2 / Arm ASR | O que é | O vkshim consegue? |
|---|---|---|
| Cor em resolução de render | a cena antes do HUD e do pós-processamento | Não sabe qual imagem é essa. O jogo cria dezenas de imagens, e a cena, o bloom e o HUD podem ter o mesmo tamanho. |
| Profundidade | distância de cada pixel | Às vezes acha um depth buffer. Não sabe se é o da cena principal, de uma sombra ou de um espelho, nem se é invertido. |
| Motion vectors | para onde cada pixel andou desde o quadro anterior | **Não existem** na maioria dos jogos de celular e PS2. Recriar exigiria as matrizes de câmera e de cada objeto, que só o jogo tem. |
| Jitter da câmera | deslocamento de subpixel diferente a cada quadro, aplicado pelo jogo | Teria que mexer na matriz de projeção dentro dos shaders do jogo. Sem saber qual uniforme é a projeção, quebra a imagem. |
| Máscara reativa / transparência | onde há partículas e vidros (sem motion vector) | Não. É opcional, mas sem ela aparecem rastros. |
| Exposição | brilho da cena (HDR) | Dá para usar o modo automático. |
| Ponto de inserção | antes do HUD e do pós-processamento | O vkshim só vê o quadro **pronto**, com HUD (a imagem da swapchain). |

Fontes: manual do FSR 2 e do FSR 3.1 da AMD (entradas obrigatórias, jitter, máscara reativa) e o README
da biblioteca do Arm ASR (mesma lista: cor, profundidade, motion vectors, jitter Halton, máscara
reativa, exposição). A própria comunidade de PC confirma: o OptiScaler "intercepta as chamadas de
upscaler do jogo" e **não funciona em jogos sem upscaler**.

**Conclusão:** um upscaler temporal genérico, sem o jogo cooperar, não existe nem no PC. O que
existe no PC no nível do driver são coisas **espaciais** (RSR da AMD = FSR 1 no driver) e **geração de
quadros por fluxo óptico** (AFMF, Lossless Scaling). E ambas funcionam porque o driver ou o programa
**é dono da apresentação na tela**.

## 3. Medição no aparelho: FSR 1 na G76

Probe novo: `tools/probe/fsr1/` (mesmo estilo do p57; carrega a HAL r49 direto). Uma cena sintética
(céu, chão xadrez em perspectiva, anel fino, fios diagonais, bloco de pontinhos tipo HUD) é renderizada
na resolução menor e ampliada. A **mesma cena renderizada nativa** na resolução final serve de
referência de qualidade. GPU travada em 955 MHz. Os tempos são a mediana de 15 envios de 20 passes
cada. Resultados brutos em `tools/probe/fsr1/RESULTADOS.txt`.

| Caso (origem → saída) | Bilinear (= compositor) | EASU (FSR 1) | EASU fp16 | RCAS (nitidez) | **FSR 1 completo** |
|---|---|---|---|---|---|
| 960x540 → 1280x720 | 0,30 ms | 4,27 ms | 4,04 ms | 1,45 ms | **≈ 5,5–5,7 ms** |
| 1280x720 → 1920x1080 | 0,51 ms | 9,29 ms | 8,79 ms | 3,05 ms | **≈ 11,8–12,3 ms** |
| 1200x540 → 2400x1080 | 0,55 ms | 11,50 ms | 10,91 ms | 3,77 ms | **≈ 14,7–15,3 ms** |
| 1600x720 → 2400x1080 | 0,59 ms | 11,56 ms | 10,93 ms | 3,76 ms | **≈ 14,7–15,3 ms** |

Qualidade (PSNR contra a imagem nativa, maior = mais parecido; "nitidez" = contraste local, o nativo é o alvo):

| Caso | Bilinear | EASU | EASU + RCAS | Nitidez bil. / EASU / +RCAS / nativo |
|---|---|---|---|---|
| 960x540 → 1280x720 | 29,6 dB | 30,6 dB | 30,3 dB | 7,1 / 8,4 / 10,7 / 11,1 |
| 1280x720 → 1920x1080 | 30,4 dB | 31,7 dB | 31,4 dB | 4,4 / 5,5 / 7,1 / 7,5 |
| 1600x720 → 2400x1080 | 30,6 dB | 31,6 dB | 31,3 dB | 4,0 / 4,9 / 6,5 / 6,7 |

Imagem de comparação (recorte, 1280x720 → 1920x1080): `~/missoes/2026-11-27/missao1-fsr-comparacao.png`
(da esquerda para a direita: bilinear | EASU | EASU+RCAS | nativo).

**Como ler:**
- O EASU fica +1 dB acima do bilinear (bordas mais limpas). Com o RCAS, a nitidez chega a 95% da nativa.
  Nenhum upscaler espacial **recupera detalhe** que não foi renderizado: o PSNR fica perto do bilinear.
  O ganho é de "aparência de nitidez".
- **O EASU é caro na G76 porque é limitado pela ALU (contas), não por textura.** Testei uma variante
  com 12 leituras RGBA no lugar de 36 `textureGather`: saiu idêntica (PSNR 99 dB) e **não** ficou mais
  rápida (4,37 contra 4,27 ms). O fp16 simples (RelaxedPrecision) ganha só 5%. A versão "half" da AMD,
  que empacota dois pixels por instrução, poderia ganhar mais, mas não foi testada.
- **Conta de quando compensa** (jogo limitado pela GPU, tela 2400x1080): renderizar em 1600x720
  economiza cerca de 45% do custo de pixels. Com FSR 1 completo (15 ms) só compensa se o quadro nativo
  custar mais de cerca de 33 ms de GPU, ou seja, se o jogo roda abaixo de 30 fps. **Com o
  compositor esticando (≈ 0 ms) e só o RCAS (≈ 1,7 ms em 1600x720) compensa quase sempre.**

**Achado extra (bug do HUD da v5.7):** o driver r49 informa `timestampPeriod = 76,92 ns` (13 MHz), mas
os tempos medidos com timestamps saem cerca de 2x maiores que o tempo de parede, o que é impossível.
O período real deve ser **38,46 ns (26 MHz, o clock de 26 MHz da MediaTek)**. O "tempo de GPU" do HUD
(`hud.c`, que usa o período do driver) provavelmente mostra o **dobro** do real. A correção é simples
(ver plano, etapa 0), mas precisa ser confirmada com mais um teste.

## 4. Tabela das opções

| Opção | Qualidade | Custo na G76 | Dificuldade | Risco | Veredito |
|---|---|---|---|---|---|
| **FSR 2 / Arm ASR genérico (sem o jogo)** | — | — | impossível | — | **Não dá** (seção 2) |
| Arm ASR com o jogo cooperando (ex.: port com código-fonte) | alta (temporal) | estimado 5–13 ms em 720p e 14–25 ms em 2400x1080 (*) | alta | médio | Só se algum jogo/port integrar. Não é coisa do vkshim. |
| **A: hook na função de caps de superfície do libvulkan** | = compositor | 0 | alta | **alto** | Não. Ver seção 5. |
| **B: redirecionar a passada que escreve na swapchain** | — | — | muito alta | **muito alto** | Não. Não reduz o custo real (seção 5). |
| **C: `cmd game set --downscale` do Android 16** | bilinear do compositor | ≈ 0 ms (HWC) ou ≈ 0,5 ms (se cair na composição por GPU) | **baixa** | baixo | **Sim, etapa 1** |
| **C + RCAS no vkshim (nitidez na apresentação)** | ≈ FSR 1 "leve" | ≈ 1,0–1,8 ms (medido: 1,45 ms em 1280x720) | média | baixo/médio | **Sim, etapa 2** |
| FSR 1 completo (EASU+RCAS) dentro do vkshim | boa (espacial) | 5,7 ms (720p) / 15 ms (2400x1080), **medido** | alta | alto | Não. Exigiria ser dono da swapchain (ver A). |
| Snapdragon GSR 1 (espacial, um passe) | ≈ FSR 1 | não medido; deve ser menor que EASU+RCAS | média | — | Candidato a medir no lugar do RCAS se quisermos upscale de verdade num port |
| Geração de quadros dentro do vkshim | — | — | impossível | — | **Não dá**: o vkshim não apresenta quadros extras |
| LSFG-Android (Lossless Scaling, por captura de tela + overlay) | média, com artefatos | usa a GPU que o jogo usa | — (app separado) | — | Fora do vkshim. +50–80 ms de latência: ruim para jogo de luta. Precisa da cópia paga do Lossless Scaling de PC. |

(*) Estimativa, não medida: a ARM publica 3,6–5,3 ms para saída em 2400x1080 na Immortalis-G715
(Performance 2x a Quality 1,5x). A G715 MC11 tem cerca de 4–7x a capacidade de cálculo e cerca de 4x a
banda de memória da G76 MC4. Os requisitos técnicos do ASR existem no r49: `shaderFloat16 = 1`,
`shaderInt8 = 1`, 16-bit storage, subgroups de 8 (testado no aparelho).

**Projetos que fazem upscale "por fora" e por que funcionam:** gamescope (`-F fsr`) **é o compositor**.
Magpie e Lossless Scaling **capturam a janela** e desenham por cima. O LSFG-Android usa
MediaProjection + overlay, porque o Android 12+ não deixa injetar camadas em apps não depuráveis.
O vkBasalt é uma camada Vulkan que faz **só nitidez (CAS)**, sem upscale. Em todos os casos, quem
amplia é quem controla a apresentação. No Android, isso é o carregador do sistema e o SurfaceFlinger,
não a HAL.

## 5. Como fazer o jogo renderizar menor sem ele saber

**A) Hook dentro do processo em `vkGetPhysicalDeviceSurfaceCapabilitiesKHR` do libvulkan.so**
- Ideia: mentir o tamanho da janela para o jogo.
- Problemas:
  1. O jogo pega a função por `vkGetInstanceProcAddr`, e o carregador devolve um ponteiro interno dele.
     O vkshim teria que remendar código ou tabelas internas do libvulkan do Android 16, que não têm
     símbolos e mudam a cada atualização.
  2. Remendar código de biblioteca em app normal esbarra no SELinux (`execmod` negado). Seria preciso
     regra de sepolicy no módulo.
  3. **Mesmo funcionando, o resultado é igual ao da opção C**: a swapchain fica pequena e o compositor
     estica. Para o vkshim ampliar com FSR 1 até a tela cheia, os buffers reais teriam que continuar
     grandes enquanto o jogo vê pequenos. Isso é reimplementar a swapchain inteira por cima da janela do
     Android.
- Risco: alto (travamentos em atualização do sistema, apps que conferem o tamanho). **Não recomendo.**

**B) Redirecionar a render pass que escreve na imagem da swapchain para uma imagem menor**
- O vkshim sabe quais imagens são da swapchain (vê `vkCreateImage` com `VkNativeBufferANDROID`).
- Problema central: **na maioria dos jogos, a passada que escreve na swapchain é só a última** (copiar a
  cena + desenhar o HUD). O pesado (cena 3D, sombras, efeitos) é feito em imagens internas que o jogo
  dimensiona pelo tamanho da janela. Reduzir só a última passada não economiza quase nada.
- Para economizar de verdade, seria preciso adivinhar quais imagens internas "são do tamanho da tela",
  criá-las menores e corrigir **todo** viewport, scissor, renderArea, cópia, blit, clear, dispatch e
  shader que usa `gl_FragCoord` ou `texelFetch` com coordenadas absolutas. É o que os emuladores fazem
  com hacks por jogo.
- Risco: muito alto (imagem quebrada, HUD borrado, travamento). **Não recomendo.**

**C) Intervenção de Game Mode do próprio Android (recomendada)**
- O Android 16 do aparelho tem `cmd game set --downscale <0.3…0.9> <pacote>` (testado: o comando
  existe; o Dragon Rage `com.dfdx047.dragonrage` aceita o modo `custom`). O WindowManager passa ao jogo
  uma janela menor, então **tudo** que o jogo renderiza encolhe junto. O SurfaceFlinger amplia na tela.
- Limites: precisa reiniciar o jogo; a ampliação é bilinear (borrada); o toque é ajustado pelo sistema.
- **Não testado com o jogo aberto** (a tela estava desligada e bloqueada durante a missão). Para testar:
  ```sh
  su -c 'cmd game set --downscale 0.7 com.dfdx047.dragonrage'   # depois abrir o jogo de novo
  su -c 'dumpsys SurfaceFlinger | grep -A12 dragonrage'          # buffer menor? composição DEVICE (HWC) ou CLIENT (GPU)?
  su -c 'cmd game set --downscale disable com.dfdx047.dragonrage; cmd game mode performance com.dfdx047.dragonrage'  # desfazer
  ```
  Se a camada sair como `CLIENT`, a ampliação é feita pela GPU (≈ 0,5 ms, como o bilinear medido).

**D) Opção do próprio jogo:** em emuladores e recompilações (BT3), a resolução interna do jogo é o
melhor botão. Ele já é "renderizar menor sabendo".

## 6. "Usar a folga da CPU": o que faz sentido e o que não faz

| Ideia | Ajuda? | Por quê |
|---|---|---|
| Fazer o upscale na CPU | **Não** | O FSR 1 em 2400x1080 é cerca de 1 bilhão de operações por quadro, mais copiar a imagem GPU→CPU→GPU. Os A55 são lentos e o A76 livre está sendo usado pelo sistema. |
| Culling na CPU (descartar objetos invisíveis) | **Não** | O driver não sabe o que é um "objeto" nem onde está a câmera. Isso só o jogo consegue. E só ajudaria jogos limitados pela GPU. |
| Upscale para o BT3 em 1x | **Não** | É limitado pela CPU (GPU em 75%). Menos pixels não acelera a thread do jogo. |
| Compilar pipelines/shaders em threads de fundo | **Sim, contra travadinhas** | Hoje a reescrita de SPIR-V e a criação de pipelines rodam na thread do jogo. Movê-las para os núcleos pequenos reduz engasgos ao carregar, mas **não aumenta o fps médio**. O cache persistente já existe. |
| Envio assíncrono (`vkQueueSubmit` numa thread do vkshim) | **Talvez** | Se o envio do driver Mali for caro, tirar isso da thread do jogo libera tempo de CPU por quadro. Precisa medir primeiro (cronometrar `vkQueueSubmit` no HUD). Risco médio: a ordem de fences e semáforos tem que ser preservada. |
| Reduzir o custo do próprio vkshim por draw | **Pouco** | Contadores do HUD, `gl_DrawID` e errata são feitos por draw. Medir com o HUD desligado e ligado. Provavelmente fica em poucos %. |
| Ritmo de quadros (frame pacing) | **Sim, sensação** | Já existe (`fps=`). Com o BT3 em ~23 fps numa tela de 60 Hz, `fps=20` dá quadros com intervalo fixo (3 vsyncs), que podem parecer mais lisos do que 23 irregulares. Teste subjetivo. |
| Turbo nos núcleos grandes | **Sim (já feito)** | +11% no BT3 na v5.7. É o que mais rende para jogos limitados pela CPU. |

## 7. Plano proposto para a v6.0 (em etapas)

0. **Corrigir o período de timestamp no HUD** (26 MHz no lugar dos 13 MHz informados). Confirmar com o
   `fsr1` e o `p57` (tempo de GPU ≤ tempo de parede) antes de mudar.
1. **Chave `downscale=0.7` no `vkshim.conf`** (por jogo), aplicada pelo script do Game Mode com
   `cmd game set --downscale` **antes** de abrir o jogo (o Game Mode já lê o `vkshim.conf` para o
   `turbo`). O vkshim só aceita a chave. Validar com a tela ligada: tamanho do buffer e tipo de
   composição no `dumpsys SurfaceFlinger`, fps pelo HUD num jogo limitado pela GPU.
2. **Chave `sharp=0.2` (RCAS do FSR 1) no vkshim**, aplicada à imagem da swapchain em
   `vkQueueSignalReleaseImageANDROID`: copiar a imagem e rodar o RCAS de volta nela, esperando os
   semáforos do jogo e liberando com um semáforo próprio. Para isso, acrescentar o uso
   `SAMPLED`/`TRANSFER` em `vkGetSwapchainGrallocUsage*ANDROID` e `vkCreateImage` (o vkshim é a HAL e vê
   essas chamadas). Custo esperado de 1–1,8 ms na resolução reduzida (3,8 ms se usado em 2400x1080
   nativo; avisar isso no README). Serve também para jogos sem downscale (tipo o CAS do vkBasalt).
   Shaders: os do `tools/probe/fsr1` (MIT, AMD; citar no THIRD_PARTY.md).
3. **Medir antes de prometer:** com o HUD, separar os jogos limitados pela GPU (ganham com 1+2) dos
   limitados pela CPU (BT3 em 1x: só turbo e pacing).
4. **Pesquisa opcional (v6.x):** cronometrar `vkQueueSubmit` para ver se o envio assíncrono vale a pena;
   compilar pipelines em fundo; medir o Snapdragon GSR 1 e o EASU "half" (2 pixels por instrução) caso
   algum port precise de upscale de verdade.
5. **Fora do escopo (honestamente):** FSR 2 / Arm ASR genérico, geração de quadros no vkshim, hook no
   libvulkan, redirecionamento de render pass.

## 8. Fontes

- AMD FSR 2 (entradas, jitter, máscara reativa, exposição): https://gpuopen.com/manuals/fsr_sdk/techniques/super-resolution-temporal/
- AMD FSR 3.1 upscaler (mesma lista, versão atual): https://gpuopen.com/manuals/fidelityfx_sdk/techniques/super-resolution-upscaler/
- AMD FSR 1 (EASU/RCAS, MIT), código-fonte de `ffx_fsr1.h`: https://github.com/GPUOpen-Effects/FidelityFX-FSR
- Arm ASR, repositório (MIT, derivado do FSR 2.2.2): https://github.com/arm/accuracy-super-resolution
- Arm ASR, biblioteca genérica (entradas, presets, tabela de desempenho G715/G720, `VK_KHR_shader_float16_int8`): https://github.com/arm/accuracy-super-resolution-generic-library
- Arm ASR, learning path (integração, GLES 3.2): https://learn.arm.com/learning-paths/mobile-graphics-and-gaming/get-started-with-arm-asr/04-generic_library/
- Anúncio do Arm ASR: https://developer.arm.com/community/arm-community-blogs/b/mobile-graphics-and-gaming-blog/posts/introducing-arm-accuracy-super-resolution
- Palestra do Arm ASR (Vulkanised 2025): https://vulkan.org/user/pages/09.events/vulkanised-2025/T24-Sergio-Alapont-Arm-ArmASR.pdf
- Snapdragon GSR (um passe, espacial): https://github.com/SnapdragonStudios/snapdragon-gsr e https://www.qualcomm.com/news/onq/2023/04/introducing-snapdragon-game-super-resolution
- Snapdragon GSR 2 (temporal, dois passes): https://www.qualcomm.com/developer/blog/2024/10/introducing-snapdragon-game-super-resolution-2
- gamescope `-F fsr`: https://wiki.archlinux.org/title/Gamescope
- vkBasalt (camada Vulkan, só CAS/FXAA): https://www.gamingonlinux.com/2019/10/vkbasalt-an-open-source-vulkan-post-processing-layer-for-contrast-adaptive-sharpening
- Magpie (upscaler de janela no Windows): https://github.com/Blinue/Magpie
- LSFG no Android (MediaProjection + overlay, latência): https://www.androidauthority.com/android-frame-generation-tool-pc-port-3665332/ e https://newreleases.io/project/github/FrankBarretta/LSFG-Android/release/0.1.0
- lsfg-vk (camada Vulkan no Linux, GPLv3): https://sourceforge.net/projects/lsfg-vk.mirror/
- GameNative com LSFG: https://www.tomshardware.com/video-games/pc-gaming/gamenative-adds-multi-frame-generation-to-pc-games-on-android-devices-vulkan-version-of-lossless-scaling-enables-100-fps-gameplay
- OptiScaler (só troca upscalers existentes): https://github.com/optiscaler/OptiScaler/wiki/Known-Issues e https://www.techspot.com/downloads/7843-optiscaler.html
- Intervenções de Game Mode do Android (downscale, FPS): https://developer.android.com/games/optimize/adpf/gamemode/gamemode-interventions
- Medições próprias: `tools/probe/fsr1/RESULTADOS.txt` (este repositório), `tools/probe/p57` (v5.7).
