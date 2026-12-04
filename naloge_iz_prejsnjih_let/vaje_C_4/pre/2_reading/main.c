/*========================================
              N A L O G A
----------------------------------------
Ustvari program v jeziku C, ki prebere ime
uporabnika na dva načina: z fgets() in z
scanf().

Program naj:

1. prebere ime z uporabo fgets()
2. izpiše prebrano ime
3. prebere ime z uporabo scanf("%s", ...)
4. izpiše prebrano ime

POMEMBNO - fgets():
----------------------------------------
- fgets() prebere celotno vrstico (tudi
  presledke).
- V niz pogosto shrani tudi znak '\n'
  (ENTER), zato ga po branju odstrani.

POMEMBNO - scanf("%s", ...):
----------------------------------------
- scanf("%s", ...) prebere samo do prvega
  presledka.
- Uporabi omejitev dolžine (npr. "%19s"),
  da ne prepišeš polja.

POZOR (mešanje scanf + fgets):
----------------------------------------
Če pred fgets() uporabljaš scanf(), moraš
pred fgets() počistiti vhod do konca
vrstice, sicer fgets() pobere ostanek '\n'
in prebere prazno vrstico.

PRIMER IZPISA:
-------------------------------------------
Enter name(fgets): Ana Stadler
Name: Ana Stadler
Enter name(scnaf): Ana Stadler
Name: Ana
========================================*/

#include <stdio.h>

int main() {
    char name[20];

    printf("Vnesi ime (scanf):  ");
    scanf("%s", name);
    printf("Ime (scanf): %s", name);

    printf("Vnesi ime (fgets): ");
    fgets(name, sizeof(name), stdin);
    printf("Ime (fgets): %s", name);
}