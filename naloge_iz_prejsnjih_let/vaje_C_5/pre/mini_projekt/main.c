/*==========================================================
                     N A L O G A
------------------------------------------------------------
Napiši program v jeziku C, ki se zažene iz ukazne vrstice.

Program prejme poljubno število argumentov v ukazni vrstici.
Vsak argument je celo število (pozitivno ali negativno).

Program naj:
  1) prebere vse argumente od argv[1] do argv[argc - 1],
  2) vsak argument pretvori v celo število z atoi(),
  3) izračuna vsoto vseh podanih števil,
  4) izpiše rezultat v obliki:  "Vsota: <rezultat>".

NAMIG:
    #include <stdlib.h>
    int main(){
        char str[10] = "10";
        int num = atoi(str);
    }   
------------------------------------------------------------
PRIMER 1: ./a.out 10 20 30
Vsota je: 60

PRIMER 2: ./a.out 10 10
Vsota je: 20
==========================================================*/

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    long long sum = 0;

    for (int i = 1; i < argc; i++) {
        sum += atoi(argv[i]);
    }

    printf("Vsota je: %lld\n", sum);
    return 0;
}