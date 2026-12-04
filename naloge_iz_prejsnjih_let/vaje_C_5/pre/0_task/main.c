/*========================================
        T I N Y   S C O R E B O A R D
----------------------------------------
Napiši program v jeziku C za “scoreboard”
(beleženje točk) za dva igralca.

Program naj uporablja kazalce (pointerje)
za posodabljanje in menjavo rezultatov.

========================================
A) IZPIS NASLOVOV
----------------------------------------
1. Ustvari dve int spremenljivki:
       int scoreA = ...;
       int scoreB = ...;

2. Izpiši:
   - vrednosti obeh spremenljivk
   - njuna pomnilniška naslova (address)

Oblika izpisa (primer):
----------------------------------------
scoreA = 10, address = 0x...
scoreB = 20, address = 0x...

========================================
B) DODAJANJE TOČK S KAZALCEM
----------------------------------------
Implementiraj funkcijo:
    void add_points(int *score, int points);

Naloga funkcije:
- preko kazalca spremeni rezultat (score),
  tako da prišteješ `points`

Testiranje v main():
- pokliči:
      add_points(???, 5);
      add_points(???, 3);
- nato izpiši nove vrednosti scoreA in scoreB

========================================
C) MENJAVA REZULTATOV (SWAP) S POINTERJI
----------------------------------------
Implementiraj funkcijo:
    void swap_scores(int *a, int *b);

Naloga funkcije:
- zamenjaj vrednosti, na kateri kažeta `a` in `b`

Testiranje:
- pred klicem izpiši scoreA in scoreB
- pokliči:
      swap_scores(???, ???);
- po klicu ponovno izpiši scoreA in scoreB

========================================
D) IZZIV: OMEJITEV (CLAMP) REZULTATA
----------------------------------------
Implementiraj funkcijo:
    void clamp_score(int *score, int min, int max);

Naloga funkcije:
- če je *score < min  -> nastavi vrednost score = min
- če je *score > max  -> nastavi vrednost score = max
- sicer pusti vrednost nespremenjeno

Testiranje (predlog):
- nastavi scoreA ali scoreB na vrednost izven meja
- pokliči clamp_score(&scoreA, 0, 100);
- izpiši rezultat in preveri pravilnost

========================================
PRIMER IZPISA
OPOMBA: (izpis address = ... bo za vsakego izvajanje drugačen)
----------------------------------------
Initial values:
scoreA = 10, address = 0x16f6f2cb8
scoreB = 20, address = 0x16f6f2cb4

After adding points:
scoreA = 15
scoreB = 23

After swapping:
scoreA = 23
scoreB = 15

After clamping to [0, 20]:
scoreA = 20
scoreB = 15
========================================*/

#include <stdio.h>

void add_points(int *score, int points);
void swap_scores(int *a, int *b);
void clamp_score(int *score, int min, int max);

int main(void) {
    int scoreA = 10;
    int scoreB = 20;

    printf("Initial values:\n");
    printf("scoreA = %d, address = %p\n", scoreA, (void *)&scoreA);
    printf("scoreB = %d, address = %p\n", scoreB, (void *)&scoreB);

    add_points(&scoreA, 5);
    add_points(&scoreB, 3);

    printf("\nAfter adding points:\n");
    printf("scoreA = %d\n", scoreA);
    printf("scoreB = %d\n", scoreB);

    swap_scores(&scoreA, &scoreB);

    printf("\nAfter swapping:\n");
    printf("scoreA = %d\n", scoreA);
    printf("scoreB = %d\n", scoreB);

    clamp_score(&scoreA, 0, 30);
    clamp_score(&scoreB, 0, 30);

    printf("\nAfter clamping to [0, 30]:\n");
    printf("scoreA = %d\n", scoreA);
    printf("scoreB = %d\n", scoreB);

    return 0;
}

void add_points(int *score, int points) {
    /* score points to an int, so we change the int via dereference */
    *score = *score + points;
}

void swap_scores(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

void clamp_score(int *score, int min, int max) {
    if (*score < min) {
        *score = min;
    } else if (*score > max) {
        *score = max;
    }
}