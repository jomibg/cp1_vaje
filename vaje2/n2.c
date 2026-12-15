/*
==================================================
                   N A L O G A
--------------------------------------------------
Implementiraj funkciji za delo z nizi:

1) Kopiranje niza in pretvorba velikih črk v male:
       void copy_string(char from[], char to[]);

2) Združevanje (konkatenacija) dveh nizov:
       void concat_string(char str1[], char str2[], char concat[]);

Funkcija copy_string mora niz kopirati in pri tem vse velike
črke pretvoriti v male.

Program naj:

1) definira niza str1 in str2 (kot v primeru izpisa),
2) izpiše str1 in str2,
3) pokliče copy_string(str1, copied) in izpiše kopijo,
4) pokliče concat_string(str1, str2, concat) in izpiše združeni niz.

PRIMER IZPISA:
--------------------------------------------------
str1: Danes je
str2: lepo vreme
Copied string: danes je
Concatenated string: Danes je lepo vreme

==================================================
*/
#include <stdio.h>
const int diff = (int) 'a' - 'A';

char to_lower(char c){
       if (c >= 'A' && c <= 'Z'){
              return c + diff;
       }
       return c;
}

void copy_string(char from[], char to[]){
       int i = 0;
       while(from[i] != '\0'){
              to[i] = to_lower(from[i]);
              i++;
       }
       to[i] = '\0';
}

void concat_string(char str1[], char str2[], char cat[]){
       int i = 0;
       while(str1[i] != '\0'){
              cat[i] = str1[i];
              i++; 
       }
       int j = 0;
       while(str2[j] != '\0'){
              cat[i+j] = str2[j];
              j++;
       }
       cat[i+j] = '\0';
}

int main(){
       char str1[] = "Danes je ";
       char str2[] = "lepo vreme";

       int length1 = (int) sizeof(str1);
       int length2 = (int) sizeof(str2);
       int length_cat = length1 + length2;
       
       char str1_copy[length1];
       char cat_string[length_cat];
       

       copy_string(str1, str1_copy);
       printf("%s\n", str1_copy);

       concat_string(str1, str2, cat_string);
       printf("%s\n", cat_string);

       return 0;
}