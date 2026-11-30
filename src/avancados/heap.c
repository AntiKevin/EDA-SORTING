#include "../algoritmos.h"

static void troca(int *a, int *b, Metricas *m) {
    int aux = *a;
    *a = *b;
    *b = aux;
    m->trocas++;
}

static void desce(int v[], int n, int raiz, Metricas *m) {
    for (;;) {
        int maior = raiz;
        int esq = 2 * raiz + 1;
        int dir = 2 * raiz + 2;

        if (esq < n) {
            m->comparacoes++;
            if (v[esq] > v[maior])
                maior = esq;
        }
        if (dir < n) {
            m->comparacoes++;
            if (v[dir] > v[maior])
                maior = dir;
        }
        if (maior == raiz)
            return;

        troca(&v[raiz], &v[maior], m);
        raiz = maior;
    }
}

void heapSort(int v[], int n, Metricas *m) {
    for (int i = n / 2 - 1; i >= 0; i--)
        desce(v, n, i, m);

    for (int fim = n - 1; fim > 0; fim--) {
        troca(&v[0], &v[fim], m);
        desce(v, fim, 0, m);
    }
}
