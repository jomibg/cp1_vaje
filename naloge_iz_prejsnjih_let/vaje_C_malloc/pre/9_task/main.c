/*========================================
NALOGA 9: Mini “baza datumov” z realloc 
Program naj poskrbi tudi za validacijo
vseh vnosov. 
----------------------------------------
Naredi meni:
1) Dodaj datum + opombo
2) Izpiši vse
0) Izhod

Struktura:
    typedef struct {
        int d, m, y;
        char* note; // dinamično, več besed
    } Entry;

Zahteve:
- seznam Entry se širi z realloc (kot v nalogi 5)
- note preberi z fgets in shrani dinamično
- ob izhodu free note za vsak vnos + free seznam

IZPIS:
=== MENI ===
1) Dodaj datum + opombo
2) Izpisi vse
0) Izhod
Izberi: 1
Vnesi datum (DD.MM.LLLL): 10.1.2028
Vnesi opombo: Klen
Vnos shranjen!

=== MENI ===
1) Dodaj datum + opombo
2) Izpisi vse
0) Izhod
Izberi: 2

--- SHRANJENI DATUMI (sortirano) ---
1) 10.01.2028 - Klen

=== MENI ===
1) Dodaj datum + opombo
2) Izpisi vse
0) Izhod
Izberi: 0
Izhod...

(IZBOLJŠAVA): sortiran izpis po datumu.
NAMIG: Lahko uporabiš buble sort.
========================================*/
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    int d, m, y;
    char *note;
} Entry;

/* Prototipi (ker funkcije niso static) */
void trim_newline(char *s);
char *dup_cstr(const char *s);
void flush_line(void);
int is_leap(int y);
int days_in_month(int m, int y);
int valid_date(int d, int m, int y);
int cmp_entry_date(const void *a, const void *b);
void free_entries(Entry *arr, int n);
int ensure_capacity(Entry **arr, int *capacity, int needed);
int read_date(int *d, int *m, int *y);
int read_note(char *out, size_t outsz);
void print_menu(void);
void print_entries_sorted(Entry *entries, int count);
int add_entry(Entry **entries, int *count, int *capacity);

void trim_newline(char *s) {
    if (s == NULL) return;
    size_t n = strlen(s);
    if (n && s[n - 1] == '\n') s[n - 1] = '\0';
}

char *dup_cstr(const char *s) {
    if (s == NULL) return NULL;
    size_t len = strlen(s);
    char *p = (char *)malloc(len + 1);
    if (p == NULL) return NULL;
    memcpy(p, s, len + 1);
    return p;
}

void flush_line(void) {
    int c;
    while ((c = getchar()) != '\n' && c != EOF) { }
}

int is_leap(int y) {
    return (y % 400 == 0) || (y % 4 == 0 && y % 100 != 0);
}

int days_in_month(int m, int y) {
    const int dim[] = { 31,28,31,30,31,30,31,31,30,31,30,31 };
    if (m < 1 || m > 12) return 0;
    if (m == 2) return dim[m - 1] + (is_leap(y) ? 1 : 0);
    return dim[m - 1];
}

int valid_date(int d, int m, int y) {
    if (y < 1) return 0;
    int dim = days_in_month(m, y);
    return dim && d >= 1 && d <= dim;
}

int cmp_entry_date(const void *a, const void *b) {
    const Entry *ea = (const Entry *)a;
    const Entry *eb = (const Entry *)b;

    if (ea->y != eb->y) return (ea->y < eb->y) ? -1 : 1;
    if (ea->m != eb->m) return (ea->m < eb->m) ? -1 : 1;
    if (ea->d != eb->d) return (ea->d < eb->d) ? -1 : 1;
    return 0;
}

void free_entries(Entry *arr, int n) {
    if (arr == NULL) return;
    for (int i = 0; i < n; i++) {
        free(arr[i].note);
        arr[i].note = NULL;
    }
    free(arr);
}

int ensure_capacity(Entry **arr, int *capacity, int needed) {
    if (needed <= *capacity) return 1;

    int new_cap = (*capacity == 0) ? 4 : (*capacity * 2);
    while (new_cap < needed) new_cap *= 2;

    Entry *tmp = (Entry *)realloc(*arr, (size_t)new_cap * sizeof(Entry));
    if (tmp == NULL) return 0;

    *arr = tmp;
    *capacity = new_cap;
    return 1;
}

int read_date(int *d, int *m, int *y) {
    char buf[64];

    printf("Vnesi datum (DD.MM.LLLL): ");
    if (fgets(buf, sizeof(buf), stdin) == NULL) return 0;

    trim_newline(buf);
    if (sscanf(buf, "%d.%d.%d", d, m, y) != 3) return 0;
    return valid_date(*d, *m, *y);
}

int read_note(char *out, size_t outsz) {
    printf("Vnesi opombo: ");
    if (fgets(out, outsz, stdin) == NULL) return 0;
    trim_newline(out);
    return 1;
}

void print_menu(void) {
    printf("\n=== MENI ===\n");
    printf("1) Dodaj datum + opombo\n");
    printf("2) Izpisi vse\n");
    printf("0) Izhod\n");
    printf("Izberi: ");
}

void print_entries_sorted(Entry *entries, int count) {
    if (count == 0) {
        printf("\n--- Ni shranjenih datumov. ---\n");
        return;
    }

    qsort(entries, (size_t)count, sizeof(Entry), cmp_entry_date);

    printf("\n--- SHRANJENI DATUMI (sortirano) ---\n");
    for (int i = 0; i < count; i++) {
        printf("%d) %02d.%02d.%04d - %s\n",
               i + 1,
               entries[i].d, entries[i].m, entries[i].y,
               entries[i].note);
    }
}

int add_entry(Entry **entries, int *count, int *capacity) {
    int d, m, y;
    char note_buf[256];

    if (!read_date(&d, &m, &y)) {
        printf("Napaka: neveljaven datum.\n");
        return 1; // continue program
    }

    if (!read_note(note_buf, sizeof(note_buf))) {
        printf("Napaka pri branju opombe.\n");
        return 1;
    }

    if (!ensure_capacity(entries, capacity, *count + 1)) {
        printf("Napaka: ni dovolj pomnilnika!\n");
        return 0; // fatal
    }

    char *note_copy = dup_cstr(note_buf);
    if (note_copy == NULL) {
        printf("Napaka: ni dovolj pomnilnika za opombo!\n");
        return 0; // fatal
    }

    (*entries)[*count].d = d;
    (*entries)[*count].m = m;
    (*entries)[*count].y = y;
    (*entries)[*count].note = note_copy;
    (*count)++;

    printf("Vnos shranjen!\n");
    return 1;
}

int main(void) {
    Entry *entries = NULL;
    int count = 0;
    int capacity = 0;

    for (;;) {
        int choice;

        print_menu();
        if (scanf("%d", &choice) != 1) {
            printf("Napaka: neveljaven vnos.\n");
            flush_line();
            continue;
        }
        flush_line();

        if (choice == 0) break;

        if (choice == 1) {
            if (!add_entry(&entries, &count, &capacity)) {
                free_entries(entries, count);
                return 1;
            }
            continue;
        }

        if (choice == 2) {
            print_entries_sorted(entries, count);
            continue;
        }

        printf("Neveljavna izbira.\n");
    }

    free_entries(entries, count);
    printf("Izhod...\n");
    return 0;
}