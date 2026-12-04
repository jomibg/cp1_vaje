/*========================================
NALOGA 3: calloc in ničelna inicializacija
----------------------------------------
1) Preberi N. Validiraj primernost vnosa.
2) Ustvari polje N int s calloc (naj bo 0)
   Validiraj da je bilo polju uspešno ustvarjeno.
3) Preveri (z izpisom prvih nekaj elementov),
   da so začetne vrednosti 0.
4) Nato preberi M (M <= N) in vnesi M vrednosti
   v prvih M elementov. Validiraj vnos.
5) Izpiši celotno polje.

PRIMER IZPISA:
./a.out
N: -1
Napaka: N mora biti pozitivno celo stevilo.
N: 6
Prvih 6 elementov (zacetno): 0 0 0 0 0 0
M: 3
Vnesi 3 vrednosti: 5 9 1
Polje: 5 9 1 0 0 0
========================================*/
#include <stdio.h>
#include <stdlib.h>

int main() {
    int N;

    printf("N: ");
    if (scanf("%d", &N) != 1 || N <= 0) {
        printf("Napaka: N mora biti pozitivno celo stevilo.\n");
        return 1;
    }

    int *a = (int *)calloc((size_t)N, sizeof(int));
    if (a == NULL) {
        printf("Napaka: ni dovolj pomnilnika!\n");
        return 1;
    }

    printf("Prvih %d elementov (zacetno): ", N);
    for (int i = 0; i < N; i++) {
        printf("%d", a[i]);
        if (i < N - 1) printf(" ");
    }
    printf("\n");

    int M;
    printf("M: ");
    if (scanf("%d", &M) != 1 || M < 0 || M > N) {
        printf("Napaka: M mora biti v obmocju 0..%d.\n", N);
        free(a);
        return 1;
    }

    if (M > 0) {
        printf("Vnesi %d vrednosti: ", M);
        for (int i = 0; i < M; i++) {
            if (scanf("%d", &a[i]) != 1) {
                printf("Napaka: neveljaven vnos pri elementu %d.\n", i + 1);
                free(a);
                return 1;
            }
        }
    }

    printf("Polje: ");
    for (int i = 0; i < N; i++) {
        printf("%d", a[i]);
        if (i < N - 1) printf(" ");
    }
    printf("\n");

    free(a);
    a = NULL;

    return 0;
}

