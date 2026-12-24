/*========================================
NALOGA: Dinamična alokacija s calloc()
----------------------------------------
Uporabite calloc() za dinamično alokacijo
pomnilnika za polje 10 števil s plavajočo
vejico (float ali double).

Izpišite prvi in zadnji element, da
preverite, ali calloc samodejno inicializira
vse elemente na nič. Nato sprostite
pomnilnik.

PRIMER IZPISA:
First element: 0.000000
Last element: 0.000000
========================================*/
// malloc()
#include <stdio.h>
#include <stdlib.h>
const int LEN = 10;

int main(int argc, char const *argv[])
{
	// double *arr = malloc(LEN * sizeof(float));
	double *arr = calloc(LEN, sizeof(float));
	if (arr == NULL){
		printf("Napaka\n");
		return 1;
	}

	printf("Prvi element %lf \n", arr[0]);
	printf("Zadnji element %lf \n", *(arr+9));
	return 0;
}
