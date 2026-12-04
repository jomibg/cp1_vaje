/*========================================
              N A L O G A
----------------------------------------
Definiraj spremenljivko 'stevilo' tipa int.
Program naj preveri, ali je vrednost
spremenljivke pozitivna, negativna
ali enaka 0.

Glede na rezultat naj program izpiše
ustrezno sporočilo.

PRIMERI IZPISA:
----------------------------------------
Stevilo 42 je pozitivno število!

PRIMERI IZPISA:
----------------------------------------
Stevilo je enako 0!

PRIMERI IZPISA:
----------------------------------------
Stevilo -120 je negativno število!
========================================*/

#include <stdio.h>

int main() {
    int stevilo = -120;
    if (stevilo == 0) {
        printf("Stevilo je 0\n");
    } else if (stevilo > 0) {
        printf("Stevilo %i je pozitivno stevilo!\n", stevilo);
    } else {
        printf("Stevilo %i je negativno stevilo!\n", stevilo);
    }
}