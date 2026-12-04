/*
* NALOGA:
* Napiši program, ki n-krat prešteje do
* vrednosti spremenljivke k.
* Primer izvajanja:
	Prosim, vnesite število n: 4
	Prosim, vnesite število k: 20
	1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
	1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
	1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
	1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
*/
#include <stdio.h>

int main(void) {
    int n;
    int k;

    printf("Prosim, vnesite število n: ");
    scanf("%d", &n);

    printf("Prosim, vnesite število k: ");
    scanf("%d", &k);

    for (int repetition = 0; repetition < n; repetition++) {
        for (int number = 1; number <= k; number++) {
            printf("%d", number);

            if (number < k) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}