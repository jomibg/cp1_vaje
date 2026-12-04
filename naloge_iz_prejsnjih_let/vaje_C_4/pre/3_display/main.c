/**
==================================================
                   N A L O G A
--------------------------------------------------
Ustvari program v jeziku C ki:
1) prebere niz od uporabnika,
2) pokliče funkcijo print_string(),
3) izpiše niz v enaki obliki kot je prikazano.

Implementiraj funkcijo:
    void print_string(char str[]);

PRIMER IZPISA:
--------------------------------------------------
Enter string: test string
test string

OPOMBE:
--------------------------------------------------
- Poskrbi, da imaš dovolj veliko polje (npr. 100 znakov).
- Če uporabljaš fgets(), bo v niz pogosto shranjen tudi
  znak '\n' (ENTER).

DODATNA NALOGA 1:
--------------------------------------------------
Izpiši vsak znak posebej (znak za znakom):
- namesto %s uporabi %c
- uporabi zanko (npr. for ali while)
- izpisuj dokler ne prideš do znaka '\0'

DODATNA NALOGA 2:
--------------------------------------------------
Vnos niza izvedi na dva načina:
1) scanf("%...s", str)
2) fgets(str, sizeof str, stdin)

Primerjaj obnašanje:
- Kaj se zgodi, če vpišeš presledke (npr. "test string")?
- Kako se razlikuje rezultat pri scanf in fgets?
==================================================
*/

#include <stdio.h>
void print_string(char str[]);

int main() {
    char str[50];
    printf("Enter string: ");
    fgets(str, sizeof(str), stdin);
    // scanf("%s", str);
    print_string(str); // Passing string to a function.
}

void print_string(char str[]) {
    // printf("%s", str);
    int index = 0;
    while (str[index] != '\0') {
        printf("%c", str[index]);
        index++;
    }
}