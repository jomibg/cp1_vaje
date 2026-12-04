/*========================================
              N A L O G A
----------------------------------------
Spremeni program iz prejšnje naloge
(vaje_C_structures/task2) tako,
da bo podpiral vnos več študentov.
----------------------------------------
PRIMER IZPISA:
----------------------------------------
IZPIS: ./a.out
Enter details for student 1:
Enter student name: Nastja
Enter enroll number: 1
Enter age: 21
Enter grade (A-F): F

Enter details for student 2:
Enter student name: Marko
Enter enroll number: 2
Enter age: 24
Enter grade (A-F): A

Student details:
Student Name: Nastja
Enroll Number: 1
Age: 21
Grade: F

Student Name: Marko
Enroll Number: 2
Age: 24
Grade: A
========================================*/

#include <stdio.h>
#include <string.h>
#define MAX_STUDENTS 2 // Define the maximum number of students

// Define the Student structure
struct Student {
    char name[50];
    int enroll_number;
    int age;
    char grade;
};

void input_students(struct Student students[], int num_students);
void display_students(struct Student students[], int num_students);
void input_student(struct Student *s);
void display_student(struct Student s);

int main() {
    struct Student students[MAX_STUDENTS];
    input_students(students, MAX_STUDENTS);
    display_students(students, MAX_STUDENTS);
    return 0;
}

void input_students(struct Student students[], int num_students) {
    for (int i = 0; i < num_students; i++) {
        // input_student(students+i);
        input_student(&students[i]);
    }
}

void display_students(struct Student students[], int num_students) {
    printf("Podatki o studentih\n");
    for (int i = 0; i < num_students; i++) {
        display_student(students[i]);
    }
}

void display_student(struct Student s) {
    printf("\nStudent: \n");
    printf("Ime: %s\n", s.name);
    printf("Vpisna stevilka: %i\n", s.enroll_number);
    printf("Starost: %i\n", s.age);
    printf("Ocena: %c\n", s.grade);
}

void input_student(struct Student *s) {
    printf("Vnesi ime: ");
    scanf("%s", s->name);
    printf("Vnesi vpisno stevilko: ");
    scanf("%i", &s->enroll_number);
    printf("Vnesi starost: ");
    scanf("%i", &s->age);
    printf("Vnesi oceno (A-F): ");
    scanf("%s", &s->grade);
}
