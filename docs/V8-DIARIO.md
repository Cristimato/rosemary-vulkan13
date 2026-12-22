# vkshim v8.0: diário de desenvolvimento

> **Em andamento.** Este arquivo é atualizado conforme o trabalho avança. A v8 ainda não foi lançada:
> a versão para instalar continua sendo a [v7.0](https://github.com/Cristimato/rosemary-vulkan13/releases/tag/v7.0).

Última atualização: 21/12/2026

Todos os números vêm de testes sintéticos rodados no aparelho (Redmi Note 10S, Helio G95, Mali-G76).
**Nenhum jogo foi testado com a v8 até agora.**

## Pronto e testado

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

### Fuzzer diferencial
- Gera sequências aleatórias de comandos e compara a imagem final com a do driver puro gravando em série.
- Última rodada: 300 sequências em 4 configurações, nenhuma diferença. O driver puro, com várias threads, erra em algumas.

## Em teste

- **`threaded=auto`**: o driver mede o custo por comando com e sem a fila e fica com o melhor. É necessário porque a
  fila só ajuda quando gravar comandos é o gargalo. Tempo mediano do quadro no probe:

  | Cenário | sem fila | `threaded=1` | `auto` |
  |---|---|---|---|
  | app com trabalho extra entre os passes, 1 thread | 18,9 ms | 15,9 ms | a medir |
  | cena pesada, 1 thread | 12,4 ms | 13,1 ms | 12,2 ms |
  | 4 threads gravando | 8,3 ms | 9,1 ms | 8,1 ms |

  As duas últimas linhas são de uma rodada só; faltam repetições.

## A fazer

- Módulo que monta os arquivos sozinho, com proteção: se o Android não terminar de abrir, ele se desliga na próxima vez.
- Fuzzer com dynamic rendering, compute e as funções do 1.4.
- Revisão geral do código e regressão completa.
- Teste em jogos reais.

## Descartado

- **Filtrar estado repetido**: o r49 já faz quase todo esse trabalho; o ganho máximo seria de cerca de 0,4 µs por draw.
