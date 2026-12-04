/*======================================================
Statistika kolokvija – StudentGroup
------------------------------------------------------
Napiši program, ki pomaga ocenejvacu vnesti in izračunati
osnovno statistiko rezultatov kolokvija za eno skupino.

1) VNOS PODATKOV (7 točk)
   a) Preberi Group ID (celo število) v območju [1..5].
      - Vnos validiraj: če ni v območju, zahtevaj ponoven vnos.
   b) Preberi rezultate kolokvija za 10 študentov.
      - Vsak rezultat je float v območju [0..40].
      - Vsak vnos validiraj; veljavne rezultate shrani v polje.

2) FUNKCIJE ZA ANALIZO (7 točk)
   Implementiraj dve ločeni funkciji, ki obdelata polje rezultatov:
   - float max(float *scores, int n);
       Vrne največji rezultat v polju.
   - float average(float *scores, int n);
       Vrne povprečje rezultatov v polju.

3) STRUKTURA IN IZPIS (6 točk)
   Rezultate group_id, scores, max_score in average_score
   shrani v stukturo StudentGroup in jih izpiši, kot prikazuje
   primer.

OPOMBE:
- Število študentov je fiksno: 10.
- Pri neveljavnem vnosu ne povečuj indeksa (ponovi vnos za istega študenta).

PRIMER IZPISA:
Enter Group ID (1-5): 1
Enter midterm score for student 1 (0-40): 10
Enter midterm score for student 2 (0-40): 20
Enter midterm score for student 3 (0-40): 20
Enter midterm score for student 4 (0-40): 40
Enter midterm score for student 5 (0-40): 40
Enter midterm score for student 6 (0-40): 60
Score must be in range 0..40. Try again.
Enter midterm score for student 6 (0-40): 20
Enter midterm score for student 7 (0-40): 10
Enter midterm score for student 8 (0-40): 10
Enter midterm score for student 9 (0-40): 40
Enter midterm score for student 10 (0-40): 40

===== Student Group Details =====
Group ID: 1
Scores: 10.00, 20.00, 20.00, 40.00, 40.00, 20.00, 10.00, 10.00, 40.00, 40.00
Max score: 40.00
Average score: 25.00
======================================================*/
#include <stdio.h>

#define N 10
float max(float *scores, int n);
float average(float *scores, int n);

struct StudentGroup {
    int group_id;
    float average_score;
    float max_score;
    float scores[N];
};

int main(void) {

    struct StudentGroup s;

    while (1) {
        printf("Enter Group ID (1-5): ");
        scanf("%i", &s.group_id);
        if (0 < s.group_id && s.group_id < 6) {
            break;
        }
    }

    int index = 0;
    while (1) {
        printf("Enter midterm score for student %i (0-40): ", index + 1);
        scanf("%f", &s.scores[index]);
        // scanf("%f", scores+index);
        if (0 <= s.scores[index] && s.scores[index] <= 40) {
            index++;
        } else {
            printf("Score must be in range 0..40. Try again.\n");
        }
        if (index == 10) {
            break;
        }
    }

    printf("===== Student Group Details =====\n");
    printf("Group ID: %i\n", s.group_id);
    printf("Scores: ");
    for (int i = 0; i < N; i++) {
        printf("%f ", s.scores[i]);
    }
    printf("\nMax score: %f\n", max(&s.scores[0], N));
    printf("\nAverage score: %f\n", average(&s.scores[0], N));
}

float average(float *scores, int n) {
    float sum = 0;
    for (int i = 0; i < n; i++) {
        sum += scores[i];
    }
    return sum / n;
}

// float max(float scores[], int n){
float max(float *scores, int n) {
    int max = scores[0];
    // int max = *(scores+1);
    for (int i = 0; i < n; i++) {
        if (max < scores[i]) {
            max = scores[i];
        }
    }
    return max;
}