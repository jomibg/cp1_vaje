/*
*NALOGA: 
* Napišite program v jeziku C, ki od uporabnika zahteva vnos pozitivnega celega števila `size`,
* nato pa nariše prazen kvadrat, sestavljen iz znakov `*`.
* Kvadrat naj ima `size` vrstic, v vsaki vrstici pa naj bo `size` znakov. 
* Okvir kvadrata naj bo sestavljen iz zvezdic, notranjost pa iz presledkov.


* Primer izvajanja:
	Izberite velikost kvadrata: 3
	***
	* *
	***

	Izberite velikost kvadrata: 5
	*****
	*   *
	*   *
	*   *
	*****
*/
#include <stdio.h>

int main(void) {
    int size;

    printf("Izberite velikost kvadrata: ");
    scanf("%d", &size);

    for (int row = 0; row < size; row++) {
        for (int column = 0; column < size; column++) {
            if (row == 0 || row == size - 1 || column == 0 || column == size - 1) {
                printf("*");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}