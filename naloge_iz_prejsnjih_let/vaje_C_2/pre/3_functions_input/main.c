/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki od uporabnika sprejme
poljubno število (n) vrednosti in jih
na koncu sešteje.

Implementiraj funkcijo
    int get_number_from_user()
ki poskrbi za pridobivanje posameznih
števil od uporabnika. Funkcija naj
uporabnika pozove k vnosu in vrne
vneseno celo število.

Program naj nato izpiše vsoto vseh
vnesenih števil.

PRIMER IZPISA (n = 5):
----------------------------------------
Vnesi število: 1
Vnesi število: 2
Vnesi število: 1
Vnesi število: 6
Vnesi število: 5
Vsota je: 15

PRIMER IZPISA (n = 2):
----------------------------------------
Vnesi število: 1
Vnesi število: 10
Vsota je: 11
======================================== */

#include <stdio.h>
/* DEKLARACIJA FUNKCIJ */
int get_number_from_user();

/* INICIALIZACIJA FUNKCIJ */
int main() {
    int n = get_number_from_user();

    int sum = 0;
    for (int i = 0; i < n; i++) {
        // sum = sum + get_number_from_user();
        sum += get_number_from_user();
    }
    printf("Vsota je: %i\n", sum);
}

int get_number_from_user() {
    printf("Vnesi število: ");
    int stevilka;
    scanf("%i", &stevilka);
    return stevilka;
}