/*========================================
NALOGA 7: Polje struktur (Student) 
----------------------------------------
Definiraj:
    typedef struct {
        char* name;   // dinamično!
        int roll;
        int age;
        char grade;   // A-F
    } Student;

1) Preberi N.
2) Dodeli polje N Student z malloc.
3) Za vsakega študenta:
   - preberi ime (lahko presledki)
   - shrani ime dinamično (my_strdup ali podobno)
   - preberi ostale podatke
4) Izpiši vse študente.
5) Sprosti VSE: najprej name za vsakega,
   potem polje Student.

(IZBOLJŠAVA): uredi po roll naraščajoče.
========================================*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *name;   // dinamično!
    int roll;
    int age;
    char grade;   // A-F
} Student;

/* Prototipi (ker funkcije niso static) */
void trim_newline(char *s);
char *my_strdup(const char *s);
int cmp_roll(const void *a, const void *b);
void free_students(Student *s, int n);

void trim_newline(char *s) {
    if (s == NULL) return;
    size_t n = strlen(s);
    if (n > 0 && s[n - 1] == '\n') s[n - 1] = '\0';
}

char *my_strdup(const char *s) {
    if (s == NULL) return NULL;
    size_t len = strlen(s);
    char *copy = (char *)malloc(len + 1);
    if (copy == NULL) return NULL;
    memcpy(copy, s, len + 1);
    return copy;
}

int cmp_roll(const void *a, const void *b) {
    const Student *sa = (const Student *)a;
    const Student *sb = (const Student *)b;

    if (sa->roll < sb->roll) return -1;
    if (sa->roll > sb->roll) return 1;
    return 0;
}

void free_students(Student *s, int n) {
    if (s == NULL) return;
    for (int i = 0; i < n; i++) {
        free(s[i].name);
        s[i].name = NULL;
    }
    free(s);
}

int main() {
    int N;

    printf("Vnesi stevilo studentov: ");
    scanf("%d", &N);
    Student *students = (Student *)malloc((size_t)N * sizeof(Student));
   
    for (int i = 0; i < N; i++) {
        students[i].name = NULL;
        students[i].roll = 0;
        students[i].age = 0;
        students[i].grade = 'F';
    }

    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) { } // počisti newline po scanf

    char buffer[256];

    for (int i = 0; i < N; i++) {
        printf("\nVnesi podatke za studenta %d:\n", i + 1);

        printf("Ime: ");
        fgets(buffer, sizeof(buffer), stdin) == NULL);
        trim_newline(buffer);

        students[i].name = my_strdup(buffer);
        printf("Vpisna stevilka (roll): ");
        scanf("%d", &students[i].roll);
        printf("Starost: ");
        scanf("%d", &students[i].age);
        printf("Ocena (A-F): ");
        scanf(" %c", &students[i].grade);
        while ((ch = getchar()) != '\n' && ch != EOF) { } // počisti konec vrstice
    }

    qsort(students, (size_t)N, sizeof(Student), cmp_roll);

    printf("\n--- PODATKI O STUDENTIH (urejeno po roll) ---\n");
    for (int i = 0; i < N; i++) {
        printf("Student %d:\n", i + 1);
        printf("  Ime: %s\n", students[i].name);
        printf("  Roll: %d\n", students[i].roll);
        printf("  Starost: %d\n", students[i].age);
        printf("  Ocena: %c\n", students[i].grade);
    }

    free_students(students, N);
    return 0;
}
