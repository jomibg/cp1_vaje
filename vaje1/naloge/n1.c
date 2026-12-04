/*
* NALOGA: Definiraj spremenljivko number tipa int in preberi njeno vrednost.
* Program naj preveri, ali je spremenljivka pozitivna, negativna ali 0.
* Program naj izpiše rezultat.
* Primer izvajanja:
* Prosim, vnesite število: -4
* Število je negativno.
*/
#include <stdio.h>

int main(void) {
    int number;

    printf("Prosim, vnesite število: ");
    scanf("%d", &number);

    if (number > 0) {
        printf("Število je pozitivno.\n");
    } else if (number < 0) {
        printf("Število je negativno.\n");
    } else {
        printf("Število je 0.\n");
    }

    return 0;
}