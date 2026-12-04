/*========================================
              N A L O G A
----------------------------------------
Napiši program v jeziku C, ki obrne vrstni
red elementov v polju (array) s pomočjo
kazalcev (pointerjev).

Cilj je, da se polje obrne “na mestu”
(in-place) – brez ustvarjanja novega polja.

----------------------------------------
KORAKI:
----------------------------------------
1) Deklariraj in inicializiraj polje int
   z nekaj vrednostmi (npr. 1 do 10).

2) Izpiši originalno polje v eni vrstici v
   obliki:
   Original Array: 1 2 3 4 5 6 7 8 9 10

3) Implementiraj funkcijo:
       void reverseArray(int *arr, int size);

   Funkcija mora:
   - prejeti naslov prvega elementa polja
   - prejeti velikost polja (število elementov)
   - s pomočjo kazalcev zamenjevati elemente,
     tako da se polje obrne

   Namig:
   - uporabi dva kazalca:
       * eden kaže na začetek (prvi element)
       * drugi kaže na konec (zadnji element)
   - v zanki zamenjuj vrednosti, dokler se
     kazalca ne srečata (ali prekrižata)

4) V `main()` po izpisu originalnega polja
   pokliči `reverseArray(array, size);`

5) Izpiši obrnjeno polje v obliki:
   Reversed Array: 10 9 8 7 6 5 4 3 2 1

----------------------------------------
OMEJITVE / PRAVILA:
----------------------------------------
- V `reverseArray` ne uporabljaj indeksiranja
  z `arr[i]` (cilj je pointer pristop).
- Polja ne kopiraj v novo polje – obračanje
  mora biti in-place.
- Ne spreminjaj velikosti polja, le vrstni
  red elementov.

----------------------------------------
PRIMER IZPISA:
----------------------------------------
Original Array: 1 2 3 4 5 6 7 8 9 10
Reversed Array: 10 9 8 7 6 5 4 3 2 1
========================================*/

t size) {
    int *start = arr;          // Pointer to the start of the array
    int *end = arr + size - 1; // Pointer to the end of the array

    while (start < end) {
        // Swap elements using pointers
        int temp = *start;
        *start = *end;
        *end = temp;

        // Move the pointers
        start++;
        end--;
    }
}

int main() {
    int arr[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int size = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Call the function to reverse the array
    reverseArray(arr, size);

    printf("Reversed Array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}