# Uso de Ferramentas de IA no Projeto

## Ferramentas Utilizadas
- [ ] ChatGPT
- [ ] GitHub Copilot
- [ ] Claude
- [ ] Gemini
- [x] Outra: Antigravity

## Como Usamos (exemplos reais)
| Prompt / Solicitação | O que a IA gerou | O que adaptamos/validamos |
|----------------------|------------------|---------------------------|
| "Revise a implementação dos algoritmos e aponte erros de índice e contagem de métricas" | Diagnóstico de erros de limites de laço, casos de borda (`n = 0`, `n = 1`, elementos iguais) e contagem de comparações/trocas | Corrigimos os bugs na implementação original e validamos todos os casos com `make test` |
| "Ajude com trechos parciais dos testes de borda e alvos do Makefile (`coverage`, `profile`, `cppcheck`, `bench`)" | Sugestões parciais de funções de teste e regras de automação no `Makefile` | Integramos ao código existente, ajustamos caminhos e conferimos a execução sem warnings com `-Wall -Wextra -std=c11` |
| "Ajude a estruturar a documentação dos relatórios em `docs/`" | Esqueleto inicial de organização dos relatórios técnicos | Preenchemos e revisamos os dados reais gerados por `gcov`, `gprof`, `cppcheck` e pelo benchmark |

## Validação & Domínio
- [x] Compilamos e rodamos todo código gerado ou sugerido
- [x] Todos conseguem explicar o funcionamento de cada algoritmo em 2 minutos
- [x] Não submetemos blocos inteiros sem revisão linha a linha

## Reflexão Final
O uso do Antigravity foi restrito a implementações parciais de apoio e à correção de erros na implementação desenvolvida pelo aluno, especialmente em casos de borda, contagem de comparações/movimentações e ajustes do `Makefile`. Todo o código foi compilado com `-Wall -Wextra -std=c11`, verificado com `make test`, `cppcheck`, `gcov`, `gprof` e pelo benchmark em `docs/resultados.csv`. Questionar e testar cada correção ajudou a consolidar o entendimento prático sobre partição no Quick Sort, alocação auxiliar no Merge Sort e custo real das operações.
