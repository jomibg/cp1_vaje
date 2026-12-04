/*========================================
              N A L O G A
----------------------------------------
V jeziku C ustvari večdimenzionalno polje,
v katerega shraniš koordinate n točk v 2D
prostoru.

Vsaka točka ima koordinati x in y, ki sta
celi števili tipa int.

Program naj:

1. doliči, koliko točk bo (n)
2. ustvari večdimenzionalno polje za točke,
   npr.: int points[n][2];
   kjer:
     - points[i][0] predstavlja x koordinato
     - points[i][1] predstavlja y koordinato
3. zapolni polje s koordinatami točk
   (lahko so vnaprej podane ali prebrane
   od uporabnika)
4. za izpis točk implementiraj funkcijo:

       void print_points(int points[][2], int len);

   Funkcija naj za vsako točko izpiše njen
   indeks in koordinate v obliki (x, y).

PRIMER IZPISA (n = 3):
----------------------------------------
Tocka 1: (1, 1)
Tocka 2: (3, 5)
Tocka 3: (3, 2)

DODATNA NALOGA – RAZŠIRITEV NA 3D:
----------------------------------------
Razširi program tako, da vsaka točka
namesto dveh koordinat (x, y) vsebuje
tri koordinate (x, y, z).

Ustrezno prilagojena funkcija za izpis,
npr.:
    void print_points_3d(int points[][3], int len);

Funkcija naj točke izpiše v obliki (x, y, z).

PRIMER IZPISA (n = 4):
----------------------------------------
Tocka 1: (1, 1, 3)
Tocka 2: (3, 5, 30)
Tocka 3: (3, 2, 300)
Tocka 4: (3, 2, 3000)
========================================*/

#include <stdio.h>
#define n 4
void print_points(int a[][3], int len);

int main() {
    int points[n][3] = {1, 1, 3, 3, 5, 30, 3, 2, 300, 3, 2, 3000};
    print_points(points, n);
    print_points(points, n);

    return 0;
}

void print_points(int a[][3], int len) {
    for (int i = 0; i < len; i++) {
        printf("Tocka %i: (%i, %i, %i)\n", i, a[i][0], a[i][1], a[i][2]);
    }
    printf("Size of a: %lu\n", sizeof(a[1]));
    printf("a[0][0] = %i\n", a[0][0]);
    a[0][0] = -99;
}