/*========================================
              N A L O G A
----------------------------------------
Definiraj spremenljivko 'crka' tipa char.
Program naj za poljubno črko spremeni
njeno velikost.

- Če je črka mala, naj jo spremeni v veliko.
- Če je črka velika, naj jo spremeni v malo.
  (primer: a -> A   |   A -> a)

PRIMER IZPISA:
----------------------------------------
Črka pred spremembo: b
Črka po spremembi:   B
========================================*/

#include <stdio.h>

int main() {
    char crka = 'a';
    printf("Crka pred spremembo %c\n", crka);
    if (crka < 97) {
        crka += 32;
    } else {
        crka -= 32;
    }
    printf("Crka po spremembi %c\n", crka);
}