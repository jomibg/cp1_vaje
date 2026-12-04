/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki shranjuje datume
(npr. rojstne dneve).

Program naj uporablja dve polji (array-a):
1) polje datumov
2) polje opomb (besedilo), ki ga uporabnik
   pripiše posameznemu datumu

Program naj uporabnika najprej vpraša, ali
želi:
- vnesti nov datum, ali
- pregledati shranjene datume.

----------------------------------------
DODATNE NALOGE:
----------------------------------------
- omogoči opombe z več besedami
- memoriranje podatkov (branje/pisanje
  v datoteko)
- sortiran izpis datumov

----------------------------------------
PRIMER IZPISA:
----------------------------------------
IZPIS: ./a.out

=== MENI ===
1) Vnesi nov datum
2) Preglej shranjene datume
0) Izhod
Izberi: 1

Vnesi datum (DD.MM.LLLL): 14.02.2004
Vnesi opombo: Rojstni dan - Tina
Datum shranjen!

=== MENI ===
1) Vnesi nov datum
2) Preglej shranjene datume
0) Izhod
Izberi: 1

Vnesi datum (DD.MM.LLLL): 01.01.2026
Vnesi opombo: Novo leto
Datum shranjen!

=== MENI ===
1) Vnesi nov datum
2) Preglej shranjene datume
0) Izhod
Izberi: 2

--- SHRANJENI DATUMI ---
1) 14.02.2004 - Rojstni dan - Tina
2) 01.01.2026 - Novo leto

=== MENI ===
1) Vnesi nov datum
2) Preglej shranjene datume
0) Izhod
Izberi: 0
Izhod...
========================================*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

const int MAX_DATES = 100;

int main() {
    char notes[MAX_DATES][256];
    int date[MAX_DATES][3]; // date array has three element in each entry representing day, month, year
    int date_count = 0;
    int user_choice;

    while (1) {

        printf("Enter 1 to add a new date\n");
        printf("Enter 2 to view stored dates\n");
        printf("Enter any other number to exit\n");
        scanf("%d", &user_choice);

        if (user_choice == 1) {
            printf("Enter the date in the format YYYY-MM-DD: ");
            scanf("%i.%i.%i", &date[date_count][0], &date[date_count][1], &date[date_count][2]);
            fflush(stdin);
            printf("Enter a note for this date: ");
            scanf(" %s", notes[date_count]);
            printf("Success!\n%s\n", notes[date_count]);
            date_count++;
        } else if (user_choice == 2) {
            printf("\n\n******* LIST *******\n");
            for (int i = 0; i < date_count; i++) {
                printf("%d.%d.%d: %s\n", date[i][0], date[i][1], date[i][2], notes[i]);
            }
            printf("******* END *******\n\n");
        } else {
            break;
        }
    }
    return 0;
}
