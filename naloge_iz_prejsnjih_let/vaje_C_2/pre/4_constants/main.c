/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki od uporabnika sprejme
eno celo število in ga zmnožil z konstanto.

Implementiraj funkcijo
    int multiply_by_constant(int number)
ki prejme število in ga pomnoži
s poljubno konstanto (npr. 100).

Program naj nato izpiše dobljeni rezultat.

PRIMER IZPISA:
----------------------------------------
Vpiši število: 5
Rezultat: 500
========================================*/

#include <stdio.h>
int multiply_by_const(int number);

const int constant = 100;

int main() {
    int number;
    printf("Vpisi stevilo:");
    scanf("%i", &number);
    printf("Rezultat: %\n", multiply_by_const(number));
    return 0;
}

int multiply_by_const(int number) {
    return number * constant;
}