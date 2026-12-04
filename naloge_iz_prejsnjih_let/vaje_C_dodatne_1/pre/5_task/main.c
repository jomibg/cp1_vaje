/*======================================================
NALOGA: Shramba datumov z opombami
------------------------------------------------------
Napiši program, ki hrani datume (npr. rojstne dneve) in
opombe, povezane s temi datumi.

PODATKOVNE STRUKTURE:
- Uporabi DVE polji (arraya):
  1) polje datumov
  2) polje opomb (besedilo), ki pripada posameznemu datumu
- Indeks i v obeh poljih predstavlja isti zapis
  (datum[i] ↔ opomba[i]).

DELOVANJE PROGRAMA:
1) Ob zagonu prikaži meni:
    1: Create new date
    2: Show saved dates
    0: Exit
    Choice: 

2) Vnos novega zapisa:
   - preberi datum (npr. DD.MM.LLLL)
   - preberi opombo za ta datum
   - shrani datum v polje datumov in opombo v polje opomb

3) Pregled datumov:
   - izpiši vse shranjene datume skupaj z opombami
   - izpis naj bo pregleden (npr. oštevilčen seznam)

OPOMBE:
- Poskrbi, da ne presežeš velikosti polj (npr. MAX_ZAPISOV).
- Po vsaki izbiri iz menija se vrni nazaj v meni, dokler
  uporabnik ne izbere izhoda.

IZBOLJŠAVE (neobvezno):
- Omogoči opombo z več besedami (uporabi fgets).
- Memorizacija: shranjevanje in branje zapisov iz datoteke.

IZPIS (primer)
1: Create new date
2: Show saved dates
0: Exit
Choice: 1

Enter the date in the format DD-MM-YYYY: 28-03-1982
Enter a note for this date: Ana 
Success!

1: Create new date
2: Show saved dates
0: Exit
Choice: 2

******* LIST *******
28.3.1982: Ana
******* END *******

1: Create new date
2: Show saved dates
0: Exit
Choice: 0

DODATNA NALOGA 1: Namesto dveh polj uporabi strukture.

DODATNA NALOGA 2: Izogni se omejitvi MAX_DATES na 100. 
Uporabi princip dinamičnega programiranja. Omejitev 
naj postane  razpoložljiv spomin na računalniku. 

======================================================*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_DATES 100

int main() {
    char notes[MAX_DATES][256];
    int date[MAX_DATES][3]; // date array has three element in each entry representing day, month, year
    int date_count = 0;
    int user_choice;

    while (1) {
        printf("1: Create new date\n");
        printf("2: Show saved dates\n");
        printf("0: Exit\nChoice: ");
        scanf("%d", &user_choice);

        if (user_choice == 1) {
            printf("Enter the date in the format DD-MM-YYYY: ");
            scanf("%i-%i-%i", &date[date_count][0], &date[date_count][1], &date[date_count][2]);
            fflush(stdin);
            printf("Enter a note for this date: ");
            scanf(" %s", notes[date_count]);
            printf("Success!\n");
            date_count++;
        } else if (user_choice == 2) {
            printf("\n******* LIST *******\n");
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

