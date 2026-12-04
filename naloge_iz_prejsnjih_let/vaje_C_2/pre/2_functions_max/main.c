/*========================================
              N A L O G A
----------------------------------------
Napiši program v jeziku C, ki od
uporabnika prebere dve celi števili.

Implementiraj funkcijo max(), ki kot
parametra prejme ti dve števili in
vrne večje izmed njiju.

Prototip funkcije naj bo:
    int max(int a, int b);

Program naj:
- od uporabnika zahteva vnos števila a
- od uporabnika zahteva vnos števila b
- s pomočjo funkcije max() ugotovi,
  katero število je večje
- na zaslon izpiše večje število

PRIMER IZPISA:
----------------------------------------
Vpisi stevilo a: 5
Vpisi stevilo b: 8
Vecje stevilo je: 8
========================================*/

#include <stdio.h>
int max(int a, int b);

int main() {
    printf("Vpiši število a: ");
    int a, b;
    scanf("%i", &a);
    printf("Vpiši število b: ");
    scanf("%i", &b);
    int tmp = max(a, b);
    printf("Večje število je: %i\n", tmp);
}

int max(int a, int b) {
    if (a > b) {
        return a;
    } else {
        return b;
    }
}
