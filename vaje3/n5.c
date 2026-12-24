/*========================================
NALOGA: Simulacija matrike z enim kazalcem
----------------------------------------
Simulirajte 2×3 2D polje z uporabo enega
kazalca na dinamično dodeljeni prostor v pomnilniku.
Dodelite pomnilnik za 6 celih števil. S
kazalčno aritmetiko (pointer arithmetic) dostopajte do
vrednosti v virtualni vrstici 1, stolpcu 2
(indeks [1][2]) in jo izpišite.

const int ROWS = 2;
const int COLS = 3;
Elementi so i + 10.

PRIMER IZPISA:
Simulated 2x3 Array:
Value at index [1][2] (offset 5): 15
========================================*/
#include <stdio.h>
#include <stdlib.h>

const int ROWS = 2;
const int COLS = 3;

int main(){
	int *mat = malloc(ROWS*COLS*sizeof(int));
	printf("mat = %p \n", mat);
	for (int i = 0; i < ROWS*COLS; ++i)
	{
		*(mat + i) = i + 10;
	}

	int row = 1;
	int col = 2;
	int j = row * COLS + col;

	int value = mat[j];

	printf("Value at index [1][2]: %d\n", value);
}
