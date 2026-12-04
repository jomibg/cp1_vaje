/*========================================
NALOGA: Štetje pojavitev znaka v nizu
----------------------------------------
1)  Inicializiraj niz (string) z besedilom 
    "Lorem ipsum ..." (daljše besedilo).
2)  Od uporabnika preberi eno poljubno 
    črko (znak).
3)  Napiši funkcijo, ki prejme:
        - niz (const char*)
        - iskani znak (char)
        - naslov spremenljivke za rezultat (int*)
4)  Funkcija naj prešteje, kolikokrat se znak 
    pojavi v nizu, in rezultat shrani preko kazalca 
    (v podano spremenljivko).
5)  V main() izpiši rezultat.

OPOMBE:
-   Funkcija naj ne izpisuje; izpis naj bo v main().
-   Za iskanje znaka v nizu ne smete uporabiti 
    funkcij v strings.h knjižnici.

IZPIS (primer):
Enter a character: s
Num of occurances: 39
========================================*/

#include <stdio.h>

void count(char string[], char target, int* p_counter);

int main() {
    char str[] = "Lorem Ipsum is simply dummy text of the printing and typesetting industry. \
    Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an \
    unknown printer took a galley of type and scrambled it to make a type specimen book. \
    It has survived not only five centuries, but also the leap into electronic typesetting, \
    remaining essentially unchanged. It was popularised in the 1960s with the release of\
    Letraset sheets containing Lorem Ipsum passages, and more recently with desktop publishing\
    software like Aldus PageMaker including versions of Lorem Ipsum.";

    int c = 0;
    char q;
    printf("Enter a character: ");
    scanf("%s", &q);
    count(str, q, &c);
    printf("Num of occurances: %i\n", c);
}

void count(char string[], char target, int* p_counter){
    int i = 0;
    while (string[i] != '\0'){
        if(string[i] == target){
           *p_counter += 1; 
        }
        i++;
    }
}






