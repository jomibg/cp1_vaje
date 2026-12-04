/*========================================
              N A L O G A
----------------------------------------
Spremeni program iz prejšnje naloge
(vaje_C_structures/task2) tako,
da bo vnos mogoč preko argumentov
v ukazni vrstici za poljubno število
študentov.
----------------------------------------
PRIMER IZPISA:
----------------------------------------

IZPIS: ./a.out Nastja 1 21 A Simon 2 22 D Andreja 3 31 F

Displaying details for all students:

Student Name: Nastja
Enroll Number: 1
Age: 21
Grade: A

Student Name: Simon
Enroll Number: 2
Age: 22
Grade: D

Student Name: Andreja
Enroll Number: 3
Age: 31
Grade: F

OPTIONAL TASK 1: Enable skipping inputs.
*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Define the Student structure
struct Student {
    char name[50];
    int enroll_number;
    int age;
    char grade;
};

void input_students(struct Student students[], int num_students);
void display_students(struct Student students[], int num_students);
void display_student(struct Student s);
void input_students_argv(struct Student students[], int num_students, char *argv[]);
void input_student_argv(struct Student *s, char name[], int enroll_num, int age, char grade);

int main(int argc, char *argv[]) {
    int num_students = (argc - 1) / 4;
    struct Student students[num_students];

    input_students_argv(students, num_students, argv);
    display_students(students, num_students);
    return 0;
}

void input_students_argv(struct Student students[], int num_students, char *argv[]) {
    for (int i = 0; i < num_students; i++) {
        char name[50];

        printf("Enter details for student %i:\n", i + 1);
        input_student_argv(&students[i], argv[i * 4 + 1], atoi(argv[i * 4 + 2]), atoi(argv[i * 4 + 3]),
                           argv[i * 4 + 4][0]);
    }
}

void input_students(struct Student students[], int num_students) {
    for (int i = 0; i < num_students; i++) {
        input_student(&students[i]);
    }
}

void display_students(struct Student students[], int num_students) {
    for (int i = 0; i < num_students; i++) {
        display_student(students[i]);
    }
}

void display_student(struct Student s) {
    printf("\nStudent details: \n");
    printf("Student name: %s\n", s.name);
    printf("Enroll Number: %i\n", s.enroll_number);
    printf("Age: %i\n", s.age);
    printf("Grade: %c\n", s.grade);
}

void input_student_argv(struct Student *s, char name[], int enroll_num, int age, char grade) {
    stpcpy(s->name, name);
    s->enroll_number = enroll_num;
    s->age = age;
    s->grade = grade;
}