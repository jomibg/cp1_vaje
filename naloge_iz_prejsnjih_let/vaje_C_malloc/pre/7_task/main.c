/*========================================
NALOGA 8: “Filter” in novo dinamično polje 
----------------------------------------
Preberi N in polje N int.
Nato ustvari NOVO polje, ki vsebuje samo
pozitivna števila (>0).

1) Preštej koliko pozitivnih je (k).
2) malloc k int in kopiraj samo pozitivne.
3) Izpiši original in filtrirano polje.
4) free obe polji.

PRIMER IZPISA:
./a.out
N: 6
Elementi: -2 3 0 7 -1 4
Pozitivni (3): 3 7 4
========================================*/

#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int N;

    printf("N: ");
    scanf("%d", &N);
    int *a = (int *)malloc((size_t)N * sizeof(int));
    
    printf("Elementi: ");
    for (int i = 0; i < N; i++) {
       scanf("%d", &a[i]);
    }

    int k = 0;
    for (int i = 0; i < N; i++) {
        if (a[i] > 0) k++;
    }

    int *pos = NULL;
    if (k > 0) {
        pos = (int *)malloc((size_t)k * sizeof(int));
        
        int j = 0;
        for (int i = 0; i < N; i++) {
            if (a[i] > 0) {
                pos[j] = a[i];
                j++;
            }
        }
    }

    printf("Pozitivni (%d): ", k);
    for (int i = 0; i < k; i++) {
        printf("%d", pos[i]);
        if (i < k - 1) printf(" ");
    }
    printf("\n");

    free(pos);
    free(a);
    pos = NULL;
    a = NULL;

    return 0;
}