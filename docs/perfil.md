# Profiling

O relatório foi gerado com `make profile N=50000 ALG=quick`, compilando com `-O0` e `-pg`.

Para esta entrada, o Quick Sort executou em aproximadamente 10,341 ms, com 1.410.692 comparações e 578.151 trocas. O `gprof` não acumulou amostras de tempo porque a execução foi menor que o intervalo de amostragem; ainda assim, registra 904.534 chamadas de `troca`, coerentes com a partição do algoritmo.

O relatório bruto está em `docs/perfil_bruto.txt`.
