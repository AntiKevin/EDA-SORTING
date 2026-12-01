# Ordenação em C

Implementação de Bubble, Selection, Insertion, Merge, Quick e Heap Sort em C. O projeto inclui testes automatizados, medição de métricas, cobertura, análise estática, profiling e benchmark reprodutível.

## Compilar e executar

```sh
make
./sort_main 50000
./sort_main 50000 quick
```

## Verificações

```sh
make test
make coverage
make cppcheck
make profile N=50000 ALG=quick
make bench
```

Os relatórios e resultados ficam em `docs/`: [análise](docs/analise.md), [cobertura](docs/cobertura.md), [análise estática](docs/cppcheck.md), [profiling](docs/perfil.md) e [uso de IA](docs/uso-ia.md).
