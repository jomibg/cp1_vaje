/*========================================
              N A L O G A
----------------------------------------
Ustvari program za vodenje evidence
študentov z uporabo strukture `Student`.

Vsak študent naj vsebuje naslednje podatke:
- ime (name)
- vpisna številka (enroll number)
- starost (age)
- ocena (grade) – ena črka (A–F)

----------------------------------------
STRUKTURA PROGRAMA:
----------------------------------------
Osnova (okostje) programa je že podana.
Tvoja naloga je, da manjkajoče dele dopolniš
na smiseln in pravilen način.

----------------------------------------
NALOGA:
----------------------------------------
1. Ustvari strukturo:
       struct Student { ... };

2. Uporabnika pozovi k vnosu podatkov
   za študenta (npr. študent 1).

3. Podatke shrani v spremenljivko tipa
   `Student`.

4. Na koncu podatke urejeno izpiši.

----------------------------------------
PRIMER IZVAJANJA:
----------------------------------------
IZPIS: ./a.out

Enter details for student 1:
Enter student name: Nastja
Enter enroll number: 1
Enter age: 21
Enter grade (A-F): F

Student details:
Student Name: Nastja
Enroll Number: 1
Age: 21
Grade: F
========================================*/

#include <stdio.h>
#include <stdio.h>

// Define the Student structure
struct Student {
    char name[50];
    int roll_number;
    int age;
    char gender;
};

void input_student(struct Student *s);
void display_student(struct Student s);

int main() {
    struct Student student;
    input_student(&student);
    displayStudent(student);
    return 0;
}
void display_student(struct Student s) {
    printf("Student details\n\n");

    printf("Student Name: %s\n", s.name);
    printf("Roll Number: %i\n", s.roll_number);
    printf("Age: %i\n", s.age);
    printf("Gender: %c\n", s.gender);
}

void input_student(struct Student *s) {
    printf("Enter student name: ");
    scanf("%s", s->name);
    printf("Enter student number: ");
    scanf("%i", &s->roll_number);
    printf("Enter student age: ");
    scanf("%i", &s->age);
    printf("Enter student gender: ");
    scanf("%s", &s->gender);
}