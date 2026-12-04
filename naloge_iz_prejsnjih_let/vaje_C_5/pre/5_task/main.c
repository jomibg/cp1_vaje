/*========================================
              N A L O G A
----------------------------------------
Ustvari program v jeziku C in implementiraj
funkcijo `bounds`, ki v polju poišče najmanjšo
in največjo vrednost ter ju vrne prek kazalcev.

----------------------------------------
FUNKCIJA:
----------------------------------------
Implementiraj funkcijo:
    void bounds(int array[], int length, int* min, int* max);

Parametri:
- array  : polje celih števil
- length : dolžina polja
- min    : kazalec na spremenljivko, kamor shraniš minimum
- max    : kazalec na spremenljivko, kamor shraniš maksimum

Funkcija mora:
- pregledati vse elemente polja
- v `*min` shraniti najmanjši element
- v `*max` shraniti največji element

----------------------------------------
NAVODILA:
----------------------------------------
1. V `main()` definiraj polje z vsaj 10 elementi
   (različne vrednosti, tudi negativne).

2. Definiraj spremenljivki:
       int min, max;

3. Pokliči:
       bounds();

4. Izpiši rezultat v obliki:
       Najmanjša vrednost: <min>
       Največja vrednost: <max>

----------------------------------------
PRIMER IZPISA:
----------------------------------------
Najmanjša vrednost: -120
Največja vrednost: 75

----------------------------------------
DODATNA NALOGA:
----------------------------------------
Ustvari funkcijo, ki normalizira polje v območje
(0 -> 1).

Namig:
- najprej z `bounds` dobiš min in max
- nato vsak element pretvoriš po formuli:
      norm = (x - min) / (max - min)

Implementiraj npr.:
    void normalize(int in[], float out[], int length);

Kjer:
- `in` je originalno int polje
- `out` je float polje normaliziranih vrednosti
- `length` je dolžina polja

Pazi:
- če je `max == min`, deljenje ni možno (poseben primer)
========================================*/

#include <stdio.h>

void bounds(int numbers[], int len, int *min, int *max);
void normalize(int numbers[], double normalized[], int len, int min, int max);

int main() {
    int my_numbers[10] = {1, 2, 3, -120, 5, 6, 75, 8, 9, 0};
    int min, max;
    bounds(my_numbers, 10, &min, &max);
    printf("Najmanjsa vrednost: %i\n", min);
    printf("Najvecja vrednost: %i\n", max);
    // EXTRA: normalize array (0 -> 1)
    double normalized[10];
    normalize(my_numbers, normalized, 10, min, max);
    for (int i = 0; i < 10; i++) {
        printf("%lf ", normalized[i]);
    }
}

void bounds(int numbers[], int len, int *min, int *max) {
    int min_value = numbers[0];
    int max_value = numbers[0];
    for (int i = 0; i < len; i++) {
        if (numbers[i] > max_value) {
            max_value = numbers[i];
        }
        if (numbers[i] < min_value) {
            min_value = numbers[i];
        }
    }
    *min = min_value;
    *max = max_value;
}

void normalize(int numbers[], double normalized[], int len, int min, int max) {
    if (min < 0) {
        for (int i = 0; i < len; i++) {
            numbers[i] += -min;
        }
        max += -min;
    }
    for (int i = 0; i < len; i++) {
        normalized[i] = ((double)numbers[i]) / ((double)max);
    }
}