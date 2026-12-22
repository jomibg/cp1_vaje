/*
                 N A L O G A
   ----------------------------------------
   V jeziku C napiši program, ki:

   1. naključno generira n celih števil
      z vrednostmi med 0 in 99 (vključno),
   2. jih shrani v enodimenzionalno polje,
   3. polje uredi po velikosti (naraščajoče),
   4. na zaslon izpiše:
      - najprej neurejeno polje,
      - nato urejeno polje.

   Za generiranje naključnih števil uporabi
   funkcijo rand(). Po želji lahko uporabiš
   tudi srand() za nastavitev začetnega semena.

   Števila uredi po velikosti z izbranim
   postopkom (npr. bubble sort).

   PRIMER IZPISA (n = 10):
   ----------------------------------------
   [ 7 49 73 58 30 72 44 78 23 9 ]
   [7 9 23 30 44 49 58 72 73 78 ]

   PRIMER IZPISA (n = 20):
   ----------------------------------------
   [ 7 49 73 58 30 72 44 78 23 9 40 65 92 42 87 3 27 29 40 12 ]
   [ 3 7 9 12 23 27 29 30 40 40 42 44 49 58 65 72 73 78 87 92 ]
   ========================================
*/
#include <stdio.h>
#include <stdlib.h>

void printArray(int array[], int len);
void sort(int array[], int len);

int main() {
    int n = 10;
    int numbers[n];

    for (int i = 0; i < n; i++) {
        numbers[i] = rand() % 100;   
    }
    printArray(numbers, n);
    sort(numbers, n);
    printArray(numbers, n);
}

void sort(int array[], int len) {
    for (int i = 0; i < len - 1; i++) {
        for (int j = 0; j < len - i - 1; j++) {
            if (array[j] > array[j + 1]) {
                int tmp = array[j];
                array[j] = array[j + 1];
                array[j + 1] = tmp;
            }
        }
    }
}

void printArray(int array[], int len) {
    printf("[ ");
    for (int i = 0 ; i < len ; i++) {
        printf("%i ", array[i]);
    }
    printf("]\n");
}