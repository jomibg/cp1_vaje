/*
* Napišite program, ki izračuna vsoto n števil, kjer je n celo število, ki ga vnese uporabnik.
* Primer izvajanja:
	Prosim, vnesite število n: 5
	15

	Prosim, vnesite število n: 7
	28
*/
#include <stdio.h>

int main(void) {
    int n;
    int sum = 0;

    printf("Prosim, vnesite število n: ");
    scanf("%d", &n);

    for (int number = 1; number <= n; number++) {
        sum += number;
    }

    printf("%d\n", sum);

    return 0;
}