/*========================================
NALOGA 2: Dinamično polje int (UVOD)
----------------------------------------
1) Preberi N.
2) Z malloc dodeli polje N int.
3) Naključno generiaraj N števil v intervalu
   [0-1000].
4) Izračunaj vsoto, minimum in maksimum.
5) Izpiši rezultate in sprosti pomnilnik.

PRIMER IZPISA:
./a.out
Vnesi N: 5
Elementi: 10 20 55 66 99
Vsota: 19
Min: -1
Max: 8
========================================*/

#include <math.h>
#include <stdio.h>
#include <stdlib.h>

int main() {
    long long N;
    printf("Vnesi N: ");
    scanf("%lli", &N);

    int *arr = (int *)malloc(N * sizeof(int));
    if (arr == NULL) {
        printf("Na voljo ni spomina.\n");
        return 1;
    }
    long long vsota = 0;
    int min = 1000;
    int max = 0;
    printf("Elementi: ");
    for (long long i = 0; i < N; i++) {
        *(arr + i) = rand() % 1000;
        vsota += *(arr + i);
        if (min > *(arr + i)) min = *(arr + i);
        if (max < *(arr + i)) max = *(arr + i);
        printf("%i ", *(arr + i));
    }
    printf("\nVsota: %lli\n", vsota);
    printf("Max: %i\n", max);
    printf("Min: %i\n", min);
    free(arr);
    arr = NULL;
}
