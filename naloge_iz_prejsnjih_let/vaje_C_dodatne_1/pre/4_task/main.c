/*======================================================
NALOGA: Obrni zaporedje v polju
------------------------------------------------------
CILJ:
Spoznaj delo s polji, zankami in kazalci (pointerji) prek
funkcije swap().

1) Definiraj konstanto NUM_AMOUNT, ki predstavlja velikost
   polja (vsaj 10).

2) Inicializiraj polje celih števil dolžine NUM_AMOUNT
   (vrednosti 1..NUM_AMOUNT).

3) Implementiraj funkcijo:
      void swap(int* pa, int* pb);
   ki zamenja vrednosti na podanih naslovih.

4) Implementiraj funkcijo:
      void reverse(int* arr, int n);
   ki obrne vrstni red elementov v polju "na mestu" (brez
   dodatnega polja). Pri tem moraš uporabiti swap().

5) V main():
   - izpiši polje pred reverse(),
   - pokliči reverse(),
   - izpiši polje po reverse().
   Za izpis implementiraj:
      void print_array(int* arr, int n);

OPOMBE:
- reverse() naj uporablja swap() (ne zamenjuj elementov direktno
  brez swap()).
- print_array mora biti implementirana brez uporabe indeksov
  (uporabi kazalce in premikanje kazalca).

IZPIS (primer):
1 2 3 4 5 6 7 8 9 10
10 9 8 7 6 5 4 3 2 1

DODATNA NALOGA:
Velikost polja (n) preberi iz argumentov ukazne vrstice.
======================================================*/

#include <stdio.h>

void reverse(int nums[10]);
void swap(int* pa, int* pb);
void print_array(int* arr);

const int NUM_AMOUNT = 10;

int main() {
}