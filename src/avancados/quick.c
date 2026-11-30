#include "../algoritmos.h"

static void troca(int *a, int *b, Metricas *m) {
    if (a == b)
        return;
    int aux = *a;
    *a = *b;
    *b = aux;
    m->trocas++;
}

static void ordena(int v[], int baixo, int alto, Metricas *m) {
    if (baixo >= alto)
        return;

    int pivo = v[baixo + (alto - baixo) / 2];
    int menor = baixo;
    int atual = baixo;
    int maior = alto;

    while (atual <= maior) {
        m->comparacoes++;
        if (v[atual] < pivo) {
            troca(&v[menor], &v[atual], m);
            menor++;
            atual++;
        } else {
            m->comparacoes++;
            if (v[atual] > pivo) {
                troca(&v[atual], &v[maior], m);
                maior--;
            } else {
                atual++;
            }
        }
    }

    ordena(v, baixo, menor - 1, m);
    ordena(v, maior + 1, alto, m);
}

void quickSort(int v[], int n, Metricas *m) {
    ordena(v, 0, n - 1, m);
}
