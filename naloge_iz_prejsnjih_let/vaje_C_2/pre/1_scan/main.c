/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki od uporabnika zahteva
vnos dveh števil:

- prvo število naj bo tipa int
- drugo število naj bo tipa long

Program naj uporabniku izpiše poziv za
vnos, nato pa prebrani vrednosti izpiše
nazaj na zaslon.

Pri branju uporabi funkcijo scanf() in
primerne formate (%i za int, %li za long).

PRIMER IZPISA:
----------------------------------------
Prosim vnesi števili
12 987654
Vpisal si: 12
Vpisal si: 987654
========================================*/
#include <stdio.h>

int main() {
    printf("Prosi vnesi števili\n");
    int prvo_stevilo;
    long drugo_stevilo;
    scanf("%i%li", &prvo_stevilo, &drugo_stevilo);
    printf("Vpisal(a) si: %i\n", prvo_stevilo);
    printf("Vpisal(a) si: %li\n", drugo_stevilo);
}