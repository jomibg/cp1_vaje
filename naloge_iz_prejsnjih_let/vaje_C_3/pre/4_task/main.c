/*========================================
              N A L O G A
----------------------------------------
V jeziku C napiši program, ki od
uporabnika prebere več celih števil
in ugotovi, katero je največje.

Program naj:

1. shrani vnesena števila v polje
2. po vnosu vseh števil poišče največje
3. izpiše največje število na zaslon

V programu implementiraj funkciji:
    int get_input()
    int max(int numbers[], int len);

Funkcija max naj kot parameter prejme
polje števil in njegovo dolžino, ter
vrne največje število v polju.

PRIMER IZPISA (n = 5):
----------------------------------------
Vpiši število: 6
Vpiši število: 1
Vpiši število: 3
Vpiši število: 20
Vpiši število: 8
Največje število: 20

DODATNA NALOGA:
----------------------------------------
Program nadgradi tako, da uporabnik
najprej sam vnese, koliko števil (n)
želi vnesti. Na podlagi tega števila
nato pripraviš polje in prebereš n
vrednosti.
========================================*/

#include <stdio.h>

int get_input();
int max(int numbers[], int len);

int main() {
    int n = 5;
    int polje[n];
    for (int i = 0; i < n; i++) {
        polje[i] = get_input();
    }
    printf("Največje število: %i\n", max(polje, n));
    return 0;
}

int max(int numbers[], int len) {
    int max = numbers[0];
    for (int i = 0; i < len; i++) {
        if (max < numbers[i]) max = numbers[i];
    }
    return max;
}

int get_input() {
    int n;
    printf("Vpiši število: ");
    scanf("%i", &n);
    return n;
}
