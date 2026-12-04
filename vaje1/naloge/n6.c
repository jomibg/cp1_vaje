/*
* NALOGA: Napiši program, ki pove, ali je število,
* ki ga vnese uporabnik, praštevilo ali ne.
* Preveri veljavnost vnosa.
* Primer izvajanja:
   Prosim, vnesite število: 13
   Število je praštevilo.

# NAMIG:
   Praštevilo ima natanko dva delitelja: 1 in samo sebe;
   štejemo, koliko števil med 1 in num deli število num.
*/
#include <stdio.h>

int is_prime(int number) {
    if (number < 2) {
        return 0;
    }

    for (int divisor = 2; divisor <= number / divisor; divisor++) {
        if (number % divisor == 0) {
            return 0;
        }
    }

    return 1;
}

int main(void) {
    int number;

    printf("Prosim, vnesite število: ");
    scanf("%d", &number);

    if (is_prime(number)) {
        printf("Število je praštevilo.\n");
    } else {
        printf("Število ni praštevilo.\n");
    }

    return 0;
}