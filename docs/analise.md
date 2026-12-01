# Análise experimental

Os dados foram gerados em 29/11/2026 com `make bench`: cinco repetições, `srand(42)`, `clock()` medindo apenas a ordenação e compilação `-O2`. O arquivo completo é `docs/resultados.csv`.

## Critério das métricas

Bubble, Selection, Quick e Heap contam trocas de dois elementos. Insertion conta somente deslocamentos para a direita, sem contar a escrita final da chave. Merge conta cada cópia do vetor auxiliar de volta para o vetor principal. Comparações contam somente comparações entre valores do vetor.

O Quick usa o valor da posição central como pivô e uma partição em três faixas: menores, iguais e maiores. Isso evita que muitas chaves repetidas gerem recursão profunda.

## Crescimento de 10.000 para 50.000 elementos

| Algoritmo | Aleatório | Crescente | Decrescente |
| --- | ---: | ---: | ---: |
| Bubble | 33,61× | 5,14× | 25,04× |
| Selection | 25,00× | 25,08× | 24,86× |
| Insertion | 22,93× | 5,07× | 25,52× |
| Merge | 6,06× | 5,59× | 5,98× |
| Quick | 5,88× | 5,69× | 5,47× |
| Heap | 5,96× | 5,03× | 5,13× |

Os algoritmos quadráticos ficam próximos de 25× quando a entrada exige o trabalho completo, pois o tamanho aumentou 5×. Merge, Quick e Heap ficaram entre 5× e 6×, como esperado para `O(n log n)`.

## Observações

- Bubble e Insertion ficam lineares em vetor crescente: fazem 49.999 comparações e nenhuma troca/movimentação para `n=50000`; a parada antecipada do Bubble explica o resultado.
- Selection sempre realiza aproximadamente `n(n-1)/2` comparações, independentemente da ordem. Ele faz muito menos trocas que Bubble, mas continua lento porque ainda precisa das comparações quadráticas.
- No vetor aleatório de 50.000 elementos, Bubble levou 5.381,408 ms, Selection 2.360,331 ms e Insertion 302,040 ms; os avançados ficaram entre 2,902 ms e 3,363 ms.
- O Quick foi mais rápido em entradas crescente e decrescente do que em aleatória, pois o pivô central divide esses casos de forma equilibrada. A partição com duplicatas também reduz trabalho desnecessário quando há valores iguais.
- Merge faz mais movimentações por copiar cada nível da intercalação, mas mantém desempenho `O(n log n)`. Heap não precisa de vetor auxiliar e, nos dados aleatórios, fez mais comparações e trocas que Quick.
