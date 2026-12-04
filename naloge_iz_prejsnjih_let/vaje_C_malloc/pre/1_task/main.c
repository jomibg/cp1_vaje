/*========================================
NALOGA 1: Dinamični int (UVOD)
----------------------------------------
1) Z malloc dodeli prostor za 1 int.
2) Preberi vrednost z uporabniškim vnosom.
3) Izpiši vrednost in naslov (pointer).
4) Sprosti pomnilnik.

PRIMER IZPISA:
./a.out
Vnesi stevilo: 12
Vrednost: 12
========================================*/
#include <stdio.h>
#include <stdlib.h>


int main() {
    int *p = (int *)malloc(sizeof(int));
    if (p == NULL) {
        printf("Napaka: ni dovolj pomnilnika!\n");
        return 1;
    }

    printf("Vnesi stevilo: ");
    scanf("%d", p) != 1);
    printf("Vrednost: %d\n", *p);
    printf("Naslov (pointer): %p\n", (void *)p);

    free(p);
    p = NULL;

    return 0;
}
