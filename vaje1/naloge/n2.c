/*
* NALOGA: Definiraj spremenljivko letter, ki je tipa char.
* Program prebere vrednost spremenljivke letter in izpiše nasprotno črko glede na velikost (male/velike črke).
* Če je črka mala, jo spremeni v veliko, in obratno.
* (a -> A | A -> a)
* Primer izvajanja:
* Prosim, vnesite črko: g
* Pretvorjena črka je: G.

# NAMIG:
	V ASCII tabeli je vsaka mala črka točno 32 mest
	za svojo veliko različico ('A' = 65, 'a' = 97, 97 - 65 = 32).
	Opomba: uporabi >= in <=, da so vključeni tudi 'A', 'Z', 'a' in 'z'.
*/
#include <stdio.h>

int main(void) {
    char letter;

    printf("Prosim, vnesite črko: ");
    scanf(" %c", &letter);

    if (letter >= 'a' && letter <= 'z') {
        letter -= 32;
    } else if (letter >= 'A' && letter <= 'Z') {
        letter += 32;
    }

    printf("Pretvorjena črka je: %c.\n", letter);

    return 0;
}