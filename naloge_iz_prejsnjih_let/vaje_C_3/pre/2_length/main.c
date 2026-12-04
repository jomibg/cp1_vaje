#include <stdio.h>
/*========================================
              N A L O G A
----------------------------------------
V jeziku C ustvari enodimenzionalno
polje devetih celih števil z določenimi
vrednostmi).

Program naj:

1. izračuna:
   - velikost celotnega polja (v bajtih)
   - velikost enega elementa polja (v bajtih)
   - število elementov v polju

2. Pri izračunih uporabi funkcijo sizeof.

3. Za izpis polja implementiraj funkcijo:
       void print_array(int array[], int length);

Program naj izpiše podatke v obliki, kot je
prikazano v spodnjem primeru.

PRIMER IZPISA:
----------------------------------------
Velikost celotnega polja: 36
Velikost elementa: 4
Število elementov: 9
[ 1 2 3 4 5 6 7 8 9 ]

DODATNA NALOGA:
----------------------------------------
Implementiraj funkcijo:

    int array_length(int array[]);

in poskusi v njej izračunati število
elementov polja s pomočjo sizeof.

Funkcijo pokliči v programu in preveri,
kakšen rezultat dobiš. Kaj ugotoviš?
Zakaj ne moreš na enak način kot v
glavni funkciji izračunati dolžine polja?
========================================*/

void print_array(int array[], int length);
int array_length(int array[]);

int main() {
    int polje[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int vel_polja = sizeof(polje);
    printf("Velikost celotnega polja: %i\n", vel_polja);

    int vel_elementa = sizeof(polje[0]);
    printf("Velikost elementa: %i\n", vel_elementa);

    int st_elementov = vel_polja / vel_elementa;
    printf("Stevilo elementov: %i\n", st_elementov);

    array_length(polje);
    print_array(polje, st_elementov);
    return 0;
}
void print_array(int array[], int length) {
    printf("[ ");
    for (int i = 0; i < length; i++) {
        printf("%i ", array[i]);
    }
    printf("]\n");
}
int array_length(int polje[]) {
    int vel_polja = sizeof(polje);
    polje[1] = 67;
    printf("Velikost celotnega polja: %i\n", vel_polja);

    int vel_elementa = sizeof(polje[0]);
    printf("Velikost elementa: %i\n", vel_elementa);

    int st_elementov = vel_polja / vel_elementa;
    printf("Stevilo elementov: %i\n", st_elementov);

    return st_elementov;
}