/*========================================
              N A L O G A
----------------------------------------
V jeziku C napiši program, ki od
uporabnika prebere n celih števil
in jih shrani v polje.

Ko so vsa števila vnešena, naj program
polje izpiše v obratnem vrstnem redu.

V programu implementiraj funkciji:
    int get_input();
    void print_reverse(int numbers[], int len);

Funkcija print_reverse naj kot parametra
prejme polje števil in njegovo dolžino.
Ne vrača nobene vrednosti, ampak na zaslon
izpiše števila v obratnem vrstnem redu,
kot je prikazano v primeru.

PRIMER IZPISA: (n=5)
----------------------------------------
Vpiši število: 6
Vpiši število: 1
Vpiši število: 3
Vpiši število: 20
Vpiši število: 8
[ 8 20 3 1 6 ]
========================================*/

#include <stdio.h>

int get_input();
int max(int numbers[], int len);
void print_reverse(int numbers[], int len);

int main() {
    int n = 5;
    int polje[n];
    for (int i = 0; i < n; i++) {
        polje[i] = get_input();
    }
    // printf("Največje število: %i\n", max(polje, n));
    print_reverse(polje, n);
    return 0;
}
void print_reverse(int numbers[], int len) {
    printf("[ ");
    for (int i = len - 1; i >= 0; i--) {
        printf("%i ", numbers[i]);
    }
    printf("]\n");
}

int get_input() {
    int n;
    printf("Vpiši število: ");
    scanf("%i", &n);
    return n;
}
