/*========================================
NALOGA: Štetje pojavitev niza v nizu
----------------------------------------
Nalogo iz prejšnje točke predelaj tako, da bo
štela pojave niza.

OPOMBE:
-   Funkcija naj ne izpisuje; izpis naj bo v main().
-   Za iskanje znaka v nizu ne smete uporabiti 
    funkcij v strings.h knjižnici.

IZPIS (primer):
Enter the string: Lorem
Num of occurances: 4

DODATNA NALOGA 1: Implementiraj delovanje preko ukazne vrstice.
IZPIS (primer):
./a.out Lorem
Searching for string: Lorem
Num of occurances: 4

DODATNA NALOGA 2: Implementiraj delovanje preko ukazne vrstice 
tako da bo mogoče vključiti tudi presledk
IZPIS (primer):
./a.out Lorem Ipsum
Searching for string: Lorem Lorem Ipsum 
Num of occurances: 3

========================================*/


#include <stdio.h>

void count(char string[], char target[], int* p_counter);

int main() {
    char str[] = "Lorem Ipsum is simply dummy text of the printing and typesetting industry. \
    Lorem Ipsum has been the industry's standard dummy text ever since the 1500s, when an \
    unknown printer took a galley of type and scrambled it to make a type specimen book. \
    It has survived not only five centuries, but also the leap into electronic typesetting, \
    remaining essentially unchanged. It was popularised in the 1960s with the release of\
    Letraset sheets containing Lorem Ipsum passages, and more recently with desktop publishing\
    software like Aldus PageMaker including versions of Lorem Ipsum.";

    int c = 0;
    char q[10];
    
    printf("Enter a character: ");
    scanf("%s", q);
    count(str, q, &c);
    printf("Num of occurances: %i\n", c);
}

void count(char string[], char target[], int* p_counter){
    int i = 0;
    while (string[i] != '\0'){
        int same = 1;
        int j = 0;
        while (target[j] != '\0'){
            if(target[j] != string[i+j]){
                same = 0;
                break;
            }
            j++;
        }
        
        if(same==1){
           *p_counter += 1; 
        }
        i++;
    }
}
