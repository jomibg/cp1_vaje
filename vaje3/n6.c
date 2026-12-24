/*========================================
NALOGA: Dinamično polje z malloc in realloc
----------------------------------------
V zanki od uporabnika zahtevajte vnos znaka
'p' ali 'c'. Če uporabnik vnese 'p', naj
program generira novo število in ga shrani
v dinamično polje. Če vnese 'c', naj se
zanka konča in program izpiše vsa doslej
generirana števila. Ob kateremkoli drugem
vnosu naj se program konča z izhodno kodo 1.

1) začetno polje dodelite z malloc()
2) ob vsakem novem 'p' polje povečajte z
   realloc()
3) ob vnosu 'c' izpišite vsa shranjena števila
4) na koncu sprostite pomnilnik z free().

PRIMER IZPISA:
./a.out
p
c
Stevila (1): 42
========================================*/
#include <stdio.h>
#include <stdlib.h>

int main(){
   int len = 1;
   int count = 0;

   int *arr = malloc(len*sizeof(int));
   if (arr == NULL){
      printf("Napaka\n");
      return 1;
   }

   char z;
   printf("Vnesite znak z: \n");
   while(scanf(" %c", &z) == 1){
     if (z == 'p'){
      if (len == count){
         int new_len = len*2;
         int* new_arr = realloc(arr, new_len*sizeof(int));
         if (new_arr == NULL){
            printf("Napaka \n");
            free(arr);
            return 1;
         }
         arr = new_arr;
         len = new_len;
      }
      arr[count] = rand() % 100;
      count++;
     } 
    else if (z == 'c'){
      printf("Vnesena števila: \n");
      for(int i =0; i < count; i++){
         printf(" %d", arr[i]);
         }
      printf("\n");
      break;
      }
      else{
         printf("Napačen vnos\n");
         free(arr);
         return 1;
      }
   }

   free(arr);
   arr = NULL;
   return 0;
}
