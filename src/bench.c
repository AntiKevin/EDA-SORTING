#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "algoritmos.h"

typedef void (*SortFn)(int[], int, Metricas *);

typedef struct {
    const char *nome;
    SortFn fn;
    int avancado;
} Algoritmo;

static void geraEntrada(int v[], int n, const char *tipo) {
    if (strcmp(tipo, "aleatorio") == 0) {
        for (int i = 0; i < n; i++)
            v[i] = rand() % 1000000;
    } else if (strcmp(tipo, "crescente") == 0) {
        for (int i = 0; i < n; i++)
            v[i] = i;
    } else {
        for (int i = 0; i < n; i++)
            v[i] = n - i;
    }
}

int main(void) {
    const Algoritmo algs[] = {
        {"bubble", bubbleSort, 0},
        {"selection", selectionSort, 0},
        {"insertion", insertionSort, 0},
        {"merge", mergeSort, 1},
        {"quick", quickSort, 1},
        {"heap", heapSort, 1},
    };
    const char *tipos[] = {"aleatorio", "crescente", "decrescente"};
    const int tamanhos[] = {1000, 5000, 10000, 50000, 500000};
    const int reps = 5;

    printf("algoritmo,tipo,n,tempo_ms,comparacoes,trocas\n");
    srand(42);

    for (size_t a = 0; a < sizeof(algs) / sizeof(algs[0]); a++) {
        for (size_t t = 0; t < sizeof(tipos) / sizeof(tipos[0]); t++) {
            for (size_t s = 0; s < sizeof(tamanhos) / sizeof(tamanhos[0]); s++) {
                int n = tamanhos[s];
                if (!algs[a].avancado && n == 500000)
                    continue;

                int *orig = malloc((size_t)n * sizeof(*orig));
                int *copia = malloc((size_t)n * sizeof(*copia));
                if (orig == NULL || copia == NULL) {
                    fprintf(stderr, "falta de memória\n");
                    free(orig);
                    free(copia);
                    return 1;
                }

                geraEntrada(orig, n, tipos[t]);
                double totalMs = 0.0;
                Metricas metricas = {0, 0};
                for (int r = 0; r < reps; r++) {
                    memcpy(copia, orig, (size_t)n * sizeof(*copia));
                    Metricas m = {0, 0};
                    clock_t inicio = clock();
                    algs[a].fn(copia, n, &m);
                    clock_t fim = clock();
                    totalMs += 1000.0 * (double)(fim - inicio) / CLOCKS_PER_SEC;
                    metricas = m;
                }

                printf("%s,%s,%d,%.3f,%lu,%lu\n", algs[a].nome, tipos[t], n,
                       totalMs / reps, metricas.comparacoes, metricas.trocas);
                free(orig);
                free(copia);
            }
        }
    }
    return 0;
}
