/*========================================
              N A L O G A
----------------------------------------
Napiši program v jeziku C, ki od uporabnika
prebere poljubno pozitivno celo število N,
nato pa prebere še N celih števil.

Po vnosu program izpiše vsa vnesena števila,
ločena s presledki (v eni vrstici).

----------------------------------------
POMEMBNO PRAVILO:
----------------------------------------
Pri delu s poljem NE smeš uporabljati indeksov.

Prepovedano (primeri):
- array[i] = x;
- scanf("%d", &array[i]);
- printf("%d", array[i]);

Dovoljeno:
- uporaba kazalcev (pointerjev)
- aritmetika kazalcev (p + i)
- dereferenciranje (*p)

----------------------------------------
KORAKI:
----------------------------------------
1) Vprašaj uporabnika:
   "Koliko števil želiš vnesti: "
   Preberi N (mora biti > 0).

2) Ustvari polje velikosti N:
   - lahko uporabiš dinamično alokacijo (malloc)
     ali VLA (če je dovoljeno pri vašem prevajalniku)

3) Preberi N števil.
   Izpis naj bo točno v obliki:
   "Vnesi število 1: "
   "Vnesi število 2: "
   ...
   Pri shranjevanju obvezno uporabi kazalce.

   Namig:
   - definiraš kazalec, ki kaže na začetek polja
   - v vsaki iteraciji premakneš kazalec na naslednji
     element (p++ ali p = p + 1)
   - vnos shraniš v *p

4) Ko so vsa števila prebrana, izpiši polje:
   - vsa števila v eni vrstici
   - ločena s presledki
   - brez uporabe indeksiranja

----------------------------------------
PRIMER IZPISA (vnos/izpis):
----------------------------------------
Koliko števil želiš vnesti: 4
Vnesi število 1: 32
Vnesi število 2: 5
Vnesi število 3: 19
Vnesi število 4: 4
32 5 19 4
========================================*/
#include <stdio.h> 
#include <stdlib.h>
const int LEN = 10;

// int b = 10;
// int *a;
// a = &b;
// a --> 10381923891283918
// *a  

void print_array(int *a){

   for (int i = 0; i < LEN; i++)
   {  
      // printf("%d", arr[i]);
      printf("%d ", *(a + i));
   }
   printf("\n");
}


int get_input(int i){
   printf("Vnesite %dto število: ", i);
   int n;
   scanf("%d", &n);
   return n;
}

int main(int argc, char const *argv[])
{
   int arr[LEN];
   // sizeof(arr)/sizeof(arr[0])
   for (int i = 0; i < LEN; ++i)
   {
      // arr[i] = scanf("%d", &arr[i]);
      *(arr + i) = get_input(i);
   }
   print_array(arr);
   return 0;
}

