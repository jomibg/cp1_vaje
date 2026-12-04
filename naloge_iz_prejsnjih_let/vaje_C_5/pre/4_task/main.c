/*========================================
              N A L O G A
----------------------------------------
Ustvari program v jeziku C in implementiraj
funkcijo `swap`, ki zamenja vrednosti dveh
celih števil s pomočjo kazalcev.

----------------------------------------
FUNKCIJA:
----------------------------------------
Implementiraj funkcijo:
    void swap(int* a, int* b);

- `a` in `b` sta kazalca na int
- funkcija mora zamenjati vrednosti, na
  katera kažeta a in b.

----------------------------------------
NAVODILA:
----------------------------------------
1. V `main()` definiraj dve spremenljivki:
       int x = 10;
       int y = 40;

2. Izpiši začetno stanje x in y v obliki:
       Zacetna vrednost: (10 | 40)

3. Pokliči funkcijo swap(&x, &y);

4. Po klicu ponovno izpiši stanje x in y v obliki:
       Koncna vrednost: (40 | 10)

----------------------------------------
PRIMER IZPISA:
----------------------------------------
Zacetna vrednost: (10 | 40)
Koncna vrednost: (40 | 10)
========================================*/

#include <stdio.h>

void swap(int *a, int *b);

int main() {
    int x = 10;
    int y = 40;
    printf("Zacetna vrednost: (%i | %i)\n", x, y);
    swap(&x, &y);
    printf("Koncna vrednost: (%i | %i)\n", x, y);
}

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}