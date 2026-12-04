/*======================================================
NALOGA: Združevanje nizov + štetje velikih/malih črk
------------------------------------------------------
Napiši program, ki prebere dve povedi, ju združi v en niz
(bez uporabe string.h funkcij za konkatenacijo) in nato
prešteje male in velike črke v združenem nizu.

1) VNOS (5 točk)
   - Preberi dve povedi (dva niza).
   - Določi največjo dovoljeno dolžino (npr. 200 znakov).
   - Vnos naj omogoča presledke.

2) FUNKCIJA count_case (6 točk)
   Implementiraj funkcijo, ki prešteje male in velike črke:
     void count_case(const char *s, int *lower, int *upper);
   - Parametri:
       s      ... niz, ki ga pregleduješ
       lower  ... kazalec na števec malih črk (a–z)
       upper  ... kazalec na števec velikih črk (A–Z)

3) FUNKCIJA concat_strings (skupaj 9 točk)
   Implementiraj funkcijo:
     void concat_strings(char *dst, const char *src);

   a) Konkatenacija (6 točk)
      - Na konec prvega niza (dst) pripni drugi niz (src).
      - Predpostavi, da je dst dovolj velik.
      - NE smeš uporabiti funkcij kot so strcat/strncat.
      - Po konkatenaciji izpiši združen niz.

   b) Štetje črk (3 točke)
      - Na združenem nizu uporabi count_case() in izpiši:
          - število malih črk
          - število velikih črk

OPOMBE:
- Pazljivo odstrani znak '\n' iz fgets (če ostane na koncu).
- concat_strings naj kopira tudi zaključni znak '\0'.

DODATNA NALOGA: Združi vse nize, ki so podani kot argumenti ukazne vrstice
in preštej male in velike črke.

PRIMER IZPISA: 
Enter first sentence: Dane je
Enter second sentence: lepo vreme
Concatenated string: Dane jelepo vreme
Lowercase letters: 14
Uppercase letters: 1

PRIMER DODATNA NALOGA IZPISA:
./a.out Danes je lepo vreme 
Concatenated string: Dane je lepo vreme
Lowercase letters: 14
Uppercase letters: 1
==========================================================*/
#include <stdio.h>
#include <string.h>

#define MAX_LEN 200
void count_case( char *s, int *lower, int *upper);
void concat_strings(char *dst,  char *src);

int main(){
   char str1[MAX_LEN];
   char str2[MAX_LEN];

   printf("Enter first sentance: ");
   fgets(str1, MAX_LEN, stdin);
   printf("Enter second sentance: ");
   fgets(str2, MAX_LEN, stdin);
 
   // concat_string(str1, str2);
   concat_strings(&str1[0], &str2[0]);
   printf("Concatenated string: %s\n", str1);

   int l;
   int u;
   count_case(&str1[0], &l, &u);
   printf("Lowercase letters: %i\n", l);
   printf("Uppercase letters: %i\n", u);

}

void count_case( char *s, int *lower, int *upper){
   int i=0;
   *lower = 0;
   *upper = 0;
   while (s[i] != '\0') {
      if(s[i] > 96){
         *lower += 1;
      }else{
         *upper += 1;
      }
      i++;
   }
}

void concat_strings(char *dst, char *src){
   int i=0;
   while (dst[i] != '\0') {
      i++;
   }
   i--;
   int j=0;
   while (src[j] != '\0'){
      dst[i] = src[j];
      i++;
      j++;
   }   
}

