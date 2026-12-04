/**
==================================================
                   N A L O G A
--------------------------------------------------
Implementiraj funkciji za delo z nizi:

1) Kopiranje niza:
       void copy_string(char from[], char to[]);

2) Združevanje (konkatenacija) dveh nizov:
       void concat_string(char str1[], char str2[], char concat[]);

Program naj:

1) definira niza str1 in str2 (kot v primeru izpisa),
2) izpiše str1 in str2,
3) pokliče copy_string(str1, copied) in izpiše kopijo,
4) pokliče concat_string(str1, str2, concat) in izpiše združeni niz.

PRIMER IZPISA:
--------------------------------------------------
str1: Danes je 
str2: lepo vreme
Copied string: Danes je 
Concatinated string: Danes je lepo vreme

==================================================
*/

#include <stdio.h>

void copy_string(char from[], char to[]);
void concat_string(char str1[], char str2[], char concat[]);

int main() {
    char str1[40] = "Danes je ";
    char str2[40] = "lepo vreme";
    char concat[80];

    printf("str1: %s\n", str1);
    printf("str2: %s\n", str2);
    copy_string(str1, concat);
    printf("Copied string: %s\n", concat);
    concat_string(str1, str2, concat);
    printf("Concatinated string: %s\n", concat);
}

void copy_string(char from[], char to[]) {
    int i = 0;
    while (from[i] != '\0') {
        to[i] = from[i];
        i++;
    }  
    to[i] =  '\0';
}

void concat_string(char str1[], char str2[], char concat[]) {
    int index = 0;
    int end = 0;
    while (str1[end] != '\0') {
        concat[end] = str1[end];
        end++;
    }   
    while (str2[index] != '\0') {
        concat[index + end] = str2[index];
        index++;
    }
}