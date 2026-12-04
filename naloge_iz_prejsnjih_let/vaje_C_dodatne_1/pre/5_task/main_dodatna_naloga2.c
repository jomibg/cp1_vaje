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


/*===========================================*/
//********REŠITEV DODATNA NALOGA 2:*********//
/*==========================================*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define INITIAL_CAP 100   // začetna kapaciteta (NI omejitev)

int main() {
    // minimal change: dinamična polja + kapaciteta
    char (*notes)[256] = malloc(INITIAL_CAP * sizeof *notes);
    int  (*date)[3]    = malloc(INITIAL_CAP * sizeof *date);
    size_t capacity = INITIAL_CAP;

    if (!notes || !date) {
        printf("Out of memory.\n");
        free(notes);
        free(date);
        return 1;
    }

    size_t date_count = 0;
    int user_choice;

    while (1) {
        printf("1: Create new date\n");
        printf("2: Show saved dates\n");
        printf("0: Exit\nChoice: ");

        if (scanf("%d", &user_choice) != 1) break;

        if (user_choice == 1) {
            // minimal change: po potrebi povečaj kapaciteto
            if (date_count == capacity) {
                size_t new_capacity = capacity * 2;

                int (*new_date)[3] = realloc(date, new_capacity * sizeof *date);
                if (!new_date) { printf("Out of memory.\n"); break; }
                date = new_date;

                char (*new_notes)[256] = realloc(notes, new_capacity * sizeof *notes);
                if (!new_notes) { printf("Out of memory.\n"); break; }
                notes = new_notes;

                capacity = new_capacity;
            }

            printf("Enter the date in the format DD-MM-YYYY: ");
            scanf("%i-%i-%i",
                  &date[date_count][0],
                  &date[date_count][1],
                  &date[date_count][2]);

            printf("Enter a note for this date: ");
            scanf(" %255s", notes[date_count]);   // minimal change: varna širina

            printf("Success!\n");                 // fix: odstranjen odvečni ]

            date_count++;
        }
        else if (user_choice == 2) {
            printf("\n******* LIST *******\n");
            for (size_t i = 0; i < date_count; i++) {
                printf("%d.%d.%d: %s\n",
                       date[i][0], date[i][1], date[i][2],
                       notes[i]);
            }
            printf("******* END *******\n\n");
        }
        else if (user_choice == 0) {
            break;
        }
    }

    free(notes);
    free(date);
    return 0;
}

