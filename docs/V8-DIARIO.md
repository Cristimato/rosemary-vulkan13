# vkshim v8.0: diário de desenvolvimento

> **Em andamento.** Este arquivo é atualizado conforme o trabalho avança. A v8 ainda não foi lançada:
> a versão para instalar continua sendo a [v7.0](https://github.com/Cristimato/rosemary-vulkan13/releases/tag/v7.0).

Última atualização: 22/12/2026

Todos os números vêm de testes sintéticos rodados no aparelho (Redmi Note 10S, Helio G95, Mali-G76).
**Nenhum jogo foi testado com a v8 até agora.**

## Pronto e testado

### Compressão de imagem devolvida (AFBC)
A Mali comprime as imagens em que desenha, o que poupa leitura e escrita na RAM. Descobrimos que o r49 **desliga** essa
compressão quando a imagem é criada com `MUTABLE_FORMAT`. Em BGRA8, A2B10G10R10 e RGB565 ele faz isso mesmo que a lista de
formatos mostre que a flag não serve para nada. É o padrão que se espera de jogos D3D rodando por DXVK.

Desenhar numa imagem BGRA8 de 1920x1080 e amostrar dela, medido com os contadores de hardware da GPU:

| | sem compressão | com compressão |
|---|---|---|
| passes por segundo | 657 | 1137 |
| RAM lida | 4981 MB/s | 1435 MB/s |
| RAM gravada | 5692 MB/s | 1603 MB/s |

- `afbc=1` (padrão): retira a flag só quando a lista prova que é seguro. 24 combinações de formato conferidas, imagem final idêntica.
- `afbc=2` (opcional): se o jogo não informa a lista, o driver observa uma sessão e comprime a partir da seguinte. Se o jogo pedir
  outro formato depois, essa imagem pode aparecer errada até reabrir; o driver anota e não comprime mais aquele tipo.
- Corrigido em 21/12: no `afbc=2`, a compressão entrava no meio da primeira sessão, depois de 60 s. Agora só entra na abertura seguinte.
- Conferido depois da mudança: fuzzer com 200 sequências em 3 configurações, sem diferença (feito antes dessa correção, que só
  toca o `afbc=2`), e as 12 combinações da regressão, sem falha.
- Isto é um teste sintético, no melhor caso. O ganho num jogo depende de ele usar esse tipo de imagem.

### Fusão de subpasses por jogo (`fusao=0|1`)
O r49 junta subpasses num só trabalho da GPU. Descobrimos que isso é uma troca, e que com shaders leves ela sai cara em tempo.
Cadeia de subpasses em 1920x1080, em que cada um lê o anterior (mediana de 3 rodadas, imagem final idêntica):

| subpasses | com fusão (padrão) | sem fusão | RAM movida com / sem |
|---|---|---|---|
| 2 | 2,47 ms | 1,76 ms | 2 / 6 MB por quadro |
| 6 | 7,71 ms | 5,72 ms | 4 / 20 MB por quadro |
| 10 | 12,65 ms | 9,62 ms | 4 / 33 MB por quadro |

O padrão continua ligado, porque um jogo limitado por memória ou calor pode preferir a economia de RAM. A chave serve para testar
jogo a jogo, e só faz diferença em jogos que usam mais de um subpass.

### Update-after-bind de buffers (`uab=0|1`, ligada)
A Mali copia o descritor de buffer durante a gravação, então uma atualização feita depois do bind se perdia. Era um limite conhecido
desde a v7, e motores no estilo do Direct3D 12 podem depender disso.

Agora, a partir do primeiro bind desse tipo, os comandos ficam guardados e só vão para o driver no envio, quando vale o descritor final.
Só entra em ação em apps que pedem esse recurso.

| Teste `u8`, 13 casos, `threaded=0` | Antes | Agora |
|---|---|---|
| Corretos | 4 | 13 |

- Os casos cobrem reenvio, secundários, reset do pool, uso simultâneo, push descriptors e 4 threads gravando enquanto outra envia do mesmo pool. Também
  passam 13 de 13 com `threaded=1` e `auto`; os 9 casos sem push descriptor também passaram com PixelBC.
- Num modo de tortura que guarda **todos** os command buffers, os fuzzers não acharam diferença: 200 sequências de comandos em 3
  configurações e 150 de imagens em 2.
- Custo: cerca de 85 ns por comando guardado (5000 pares de push + dispatch: de 0,98 para 1,79 ms, somando gravação e envio).
- A fila `threaded` também passou a copiar push descriptors, `vkCmdDrawMulti*EXT` e `vkCmdSetSampleMaskEXT`. Antes ela parava e
  esperava em cada um. A cópia de push descriptors foi testada destruindo
  os dados logo após a chamada; multi-draw indexado e sample mask ainda não têm teste próprio.

### Vulkan 1.4
- O driver anuncia Vulkan **1.4.278**. O blob r49p1 é 1.3, mas já traz as extensões que viraram núcleo no 1.4;
  o vkshim faz a ligação: structs de recursos e limites, nomes de função sem sufixo e ativação das extensões.
- Verificador de exigências: **97 de 103** itens atendidos. O que falta:
  - `maxDescriptorSetStorageImages` é 126 e o 1.4 pede 144. É limite do driver; anunciamos o valor verdadeiro.
  - `vertexAttributeInstanceRateZeroDivisor` não existe no driver.
  - As 4 funções de *host image copy*, recurso opcional que não anunciamos.
- Por isso **não é uma implementação 1.4 certificada**, e sim o 1.4 disponível para os apps que o pedem.
- Teste funcional que confere o resultado calculado pela GPU: 10 de 10, com e sem a fila de comandos.

### Vulkan 1.4 com texturas BC (PixelBC)
- O PixelBC escondia `maintenance5` e `maintenance6` e recusava apps que pedem 1.4. Corrigido.
- Cópias BC aceitam `VK_REMAINING_ARRAY_LAYERS`. Teste funcional: 12 de 12.

### Queda ao fechar o app
- Causa: o blob destruía seus mutexes no `exit()` com a thread `mali-mem-purge` ainda rodando.
- Com a correção no blob, as quedas foram de 4 em 60 para 0 em 60 execuções.

### Fila de comandos (`threaded=1`) com várias threads
- Na v7 cada comando de outra thread esperava a fila inteira. Agora espera só o próprio command pool.
- Com 4 threads gravando, a perda no tempo de gravação caiu de cerca de 31% para 6 a 9%.

### `threaded=auto`
- O driver alterna os dois modos por 2 segundos, mede o custo por comando e fica com o melhor. Mede de novo a cada 30 s.
- É necessário porque a fila só ajuda quando gravar comandos é o gargalo. Tempo mediano do quadro no probe (3 rodadas):

  | Cenário, 1 thread | sem fila | `threaded=1` |
  |---|---|---|
  | app com trabalho extra entre os passes | 20,2 ms | 16,4 ms |
  | cena leve | 9,5 ms | 9,3 ms (varia: já foi pior) |

- No primeiro cenário o `auto` ligou a fila em 3 de 3 rodadas e ficou em 16,3 a 16,7 ms. Com a CPU disputada por outro
  processo, ele errou em 2 de 3 e ficou sem a fila (cerca de 21 ms).
- Continua opcional, por jogo. O padrão é sem fila.

### Fuzzer diferencial
- Gera sequências aleatórias de comandos e compara a imagem final com a do driver puro gravando em série.
- Fila e junção de passes: 300 sequências em 4 configurações, nenhuma diferença.
- Fila ligando e desligando no meio da gravação: 400 sequências em 2 configurações, nenhuma diferença.
- Mesmas sequências pelas funções novas do 1.4: 150 em 4 configurações, nenhuma diferença.
- O driver puro, gravando com várias threads, erra em algumas.

### Fuzzer de imagens (`i8`)
O fuzzer de comandos não criava imagens `MUTABLE_FORMAT`, então não cobria a compressão devolvida. O `i8` cobre: formatos, tamanhos
ímpares, mips, camadas, views UNORM/SRGB, desenho parcial, cópia, blit e clear, comparando cada pixel com o r49 puro.
Nenhuma diferença em 400 sequências em 4 configurações, nem em 200 com `afbc=2` treinado e com PixelBC. A compressão foi devolvida a
1000 imagens por configuração.

### Módulo que monta sozinho
- Não depende mais de metamódulo. Se faltar arquivo ou algo falhar, o driver de fábrica continua no lugar.
- Trava: se o Android não terminar de abrir, o boot seguinte já usa o driver de fábrica.
- Testado em ambiente isolado, com boots simulados. **Ainda não foi testado em um boot real.**

### Regressão
- 4 conjuntos de testes em 12 combinações (BC, fila, junção de passes): nenhum erro e, desde 22/12, nenhum teste pulado.

## Primeiro boot real (22/12)

- Na primeira tentativa o módulo não montou: o `stat` do busybox usado pelo KernelSU no boot não entende `%C`. Corrigido com o `stat`
  do sistema; no boot seguinte a v8 montou e o sistema passou a usá-la.
- Com o driver instalado de verdade: um app comum cria um device Vulkan 1.4, o `v14f` passa em 12 de 12 e o `u8` em 13 de 13.
- O `u8` falhava em cerca de 3% das execuções. Era erro do próprio teste (quatro threads alocando do mesmo descriptor pool sem
  trava, o que o Vulkan proíbe). Corrigido: 0 falhas em 400 execuções, contra 13 em 400 antes.

## Em estudo

- **GPU que desliga entre um envio e outro**: numa cena sintética em que o app faz pausas curtas, manter a GPU ligada
  (`power_policy=always_on`) baixou o quadro de 19,8 para 18,5 ms (mediana de 4 rodadas alternadas, sem sobreposição). Numa cena leve
  não houve diferença clara. O custo em bateria e calor não foi medido, e um jogo que ocupa a GPU o tempo todo não deve ganhar nada.
  É ajuste do sistema, não do driver, e continua no padrão.
- **Thread de envio da Mali**: 52% do tempo de CPU dela é dentro do kernel (travas, mapeamento de memória e envio). O vkshim não
  alcança essa parte; ela depende do kernel.

## A fazer

- Testar em jogos reais.
- Lançar.

## Descartado

- **Opções internas do r49** (`MALI_DFC_*`): testamos pilots, fusão de subpasses, eliminação de transações, warp throttling e envio
  serializado. Nenhuma foi mais rápida que o padrão; `WARP_THROTTLING=1` foi cerca de 15% mais lenta. A fusão de subpasses virou a
  chave `fusao`, descrita acima.
- **Remover as zeragens de memória do r49**: somam cerca de 3% da CPU e limpam estruturas internas do driver; o risco não compensa.
- **Comprimir a imagem que vai para a tela**: o gralloc entrega sem compressão os buffers que também vão para a tela, e desenhar e
  amostrar neles custa 2,1 ms por pass em vez de 0,85 ms. Não vamos forçar: se o controlador de tela não ler AFBC, a imagem sai
  corrompida ou a composição passa para a GPU. Buffers do gralloc usados só pela GPU já saem comprimidos.
- **Filtrar estado repetido**: o r49 já faz quase todo esse trabalho; o ganho máximo seria de cerca de 0,4 µs por draw.
