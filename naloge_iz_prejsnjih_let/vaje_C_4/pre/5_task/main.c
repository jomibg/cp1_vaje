/*========================================
              N A L O G A
----------------------------------------
Napiši program v jeziku C, ki prejme
poljubno število argumentov preko ukazne
vrstice (argv) in jih združi v en sam niz
(enodimenzionalno polje tipa char).

Program naj:
1. Izpiše število argumentov:
      Število argumentov: X

2. Izračuna dolžino celotnega združenega
   niza s pomočjo strlen():
   - seštej dolžine vseh argumentov
   - upoštevaj še presledke med argumenti
   - upoštevaj še zaključni znak '\0'
   Izpiše:
      Dolžina celotnega stringa: Y

3. Pripravi polje char result[...] dovolj veliko, da
   vsebuje celoten niz.

4. Združi argumente v result:
   - prvo kopiranje izvedi z strcpy()
   - nadaljnje dodajanje izvedi z strcat()
   - med argumente dodajaj " " (presledek)

5. Na koncu izpiše združen niz v obliki:
      Izpis polja: <združen niz>

OBVEZNO:
----------------------------------------
- Za kopiranje uporabi strcpy()
- Za dodajanje uporabi strcat()
- Dolžine računaj z strlen()
- Vključi knjižnico:
      #include <string.h>

PRIMER IZPISA 1:
----------------------------------------
./a.out Danes je lepo vreme
Število argumentov: 5
Dolžina celotnega stringa: 19
Izpis stringa: Danes je lepo vreme

PRIMER IZPISA 2:
----------------------------------------
./a.out Radi imamo mleko
Število argumentov: 4
Dolžina celotnega stringa: 16
Izpis stringa: Radi imamo mleko
========================================*/

#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Število argumentov: %i je premajhno\n", argc);
        return 1;
    }

    printf("Število argumentov: %i\n", argc);
    int len = 0;
    for (int i = 1; i < argc; i++) {
        len += strlen(argv[i]);
    }
    printf("Dolžina celotnega stringa: %i\n", len + argc - 2);
    char concat[len + argc - 1];

    strcpy(concat, argv[1]);
    for (int i = 2; i < argc; i++) {
        strcat(concat, " ");
        strcat(concat, argv[i]);
    }
    printf("Izpis stringa: %s\n", concat);

    return 0;
}