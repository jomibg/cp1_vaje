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
========================================*/