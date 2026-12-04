/*======================================================
NALOGA: Združevanje nizov + štetje velikih/malih črk
------------------------------------------------------
Napiši program, ki združi vse argumente ukazne vrstice v
en niz in prešteje male in velike črke v združenem nizu.

FUNKCIJA count_case (6 točk)
   Implementiraj funkcijo, ki prešteje male in velike črke:
     void count_case(const char *s, int *lower, int *upper);
   - Parametri:
       s      ... niz, ki ga pregleduješ
       lower  ... kazalec na števec malih črk (a–z)
       upper  ... kazalec na števec velikih črk (A–Z)

OPOMBE:
- Lahko uporabiš funkcije knjižnice strings.h kot
 npr concat strcpy.

PRIMER DODATNA IZPISA:
./a.out Danes je lepo vreme 
Concatenated string: Danes je lepo vreme
Lowercase letters: 14
Uppercase letters: 1

NAMIG:
#include <stdio.h>
#include <string.h>

int main() {
    char s1[] = "Hello "; 
    char s2[] = "Geeks";

    // Concatenate str2 to str1
    strcat(s1, s2);

    printf("%s\n", s1);  
    return 0;
}
==========================================================*/
#include <stdio.h>
#include <string.h>

void count_case(const char *s, int *lower, int *upper) {
    *lower = 0;
    *upper = 0;

    for (int i = 0; s[i] != '\0'; i++) {
        char c = s[i];
        if (c >= 'a' && c <= 'z') (*lower)++;
        else if (c >= 'A' && c <= 'Z') (*upper)++;
    }
}

int main(int argc, char *argv[]) {
    char combined[200]; 
    combined[0] = '\0';

    /* združi argumente z presledki */
    for (int i = 1; i < argc; i++) {
        strcat(combined, argv[i]);
        if (i < argc - 1) strcat(combined, " ");
    }

    printf("Concatenated string: %s\n", combined);
    int lower, upper;
    count_case(combined, &lower, &upper);
    printf("Lowercase letters: %d\n", lower);
    printf("Uppercase letters: %d\n", upper);

    return 0;
}

