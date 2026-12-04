/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki n-krat prešteje do
vrednosti spremenljivke k.

Implementiraj funkcijo
    void count(int limit)
ki prejme zgornjo mejo štetja (k) in
izpiše števila od 1 do limit.

Program naj funkcijo count() pokliče
n-krat.

PRIMER IZPISA (n = 4, k = 20):
----------------------------------------
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20
1 2 3 4 5 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20

PRIMER IZPISA (n = 3, k = 10):
----------------------------------------
1 2 3 4 5 6 7 8 9 10
1 2 3 4 5 6 7 8 9 10
1 2 3 4 5 6 7 8 9 10

DODATNA NALOGA:
----------------------------------------
Poskusi program rešiti z uporabo samo
ene for-zanke.
Ali je mogoče rešitev v rekurziji?
========================================*/

#include <stdio.h>
void counts(int limit, int counter);

int main() {
    int n = 5;
    int k = 20;

    for (int i = 0; i < n; i++) {
        counts(k, 1);
    }
}

// int counter = 1;
void counts(int limit, int counter) {

    printf("%i ", counter);
    counter++;
    if (counter > limit) {
        counter = 1;
        printf("\n");
        return;
    }
    counts(limit, counter);
}
