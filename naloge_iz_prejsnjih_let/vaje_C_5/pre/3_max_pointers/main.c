/*========================================
              N A L O G A
----------------------------------------
Implementiraj dve funkciji, ki poiščeta
večje izmed dveh celih števil, vendar na
različen način:
    1) int* max(int* num1, int* num2);
    2) int  max_old(int num1, int num2);

Razmisli in pojasni: v čem je razlika med
funkcijama?

----------------------------------------
FUNKCIJI:
----------------------------------------
1) Vrača kazalec (pointer) na večje število:
       int* max(int* num1, int* num2);

2) Vrača vrednost večjega števila:
       int  max_old(int num1, int num2);

----------------------------------------
NAVODILA:
----------------------------------------
1. V programu deklariraj dve spremenljivki:
       int num1 = 5;
       int num2 = 8;

2. Pokliči funkcijo max() in :
   - izpiši vrednosti num1 in num2
   - izpiši *max (vrednost na vrnjenem naslovu)
   - izpiši max (sam naslov / pointer)

3. Pokliči funkcijo max_old() in:
   - izpiši vrnjeno vrednost
   - (opcijsko) izpiši naslov spremenljivke, v
     katero shraniš rezultat

4. Odgovori na vprašanje:
   - Zakaj funkcija max() vrača naslov ene izmed obstoječih
     spremenljivk (num1 ali num2) in ne njene vrednosti?
   - Kaj vrača funkcija max_old()?

----------------------------------------
PRIMER IZPISA:
----------------------------------------
num1: 5
num2: 8
*max: 8
max (address): 0x7ffee04087e8
max_old: 8
max_old (result address): 0x7ffee04087e8
========================================*/

#include <stdio.h>

int *max(int *num1, int *num2);
int max_old(int num1, int num2);

int main() {
    int num1 = 5;
    int num2 = 8;

    printf("num1: %i\n", num1);
    printf("num2: %i\n", num2);

    int *bigger = max(&num1, &num2);

    printf("*max: %i\n", *bigger);
    printf("max (pointer): %p\n", bigger);

    *bigger = max_old(num1, num2);
    printf("*max_old: %i\n", *bigger);
    printf("max_old (pointer): %p\n", bigger);
}

int *max(int *num1, int *num2) {
    if (*num1 > *num2) {
        return num1;
    } else {
        return num2;
    }
}

int max_old(int num1, int num2) {
    if (num1 > num2) {
        return num1;
    } else {
        return num2;
    }
}
