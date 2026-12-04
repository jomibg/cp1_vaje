/*========================================
              N A L O G A
----------------------------------------
Ustvarite program, ki uporablja funkcije
za izračun ploščine in obsega
pravokotnika.

Program mora:
=> Sprejeti višino in širino pravokotnika
   od uporabnika. Uporabi funkcijo get_user_input().
=> Uporabiti funkcije za izračun in
   vrnitev površine ter obsega.
=> Prikazati rezultate.

PRIMER IZPISA:
----------------------------------------
Enter the height of the rectangle: 10
Enter the width of the rectangle: 10
The area of the rectangle is: 100.00
The perimeter of the rectangle is: 40.00

DODATNA NALOGA 1:
----------------------------------------
=> Spremenite program tako, da bo
   zaznal in obravnaval neveljavne vnose
   (npr. negativna števila). Program naj izpište 
   omogoči ponoven vnos in izpiše: 
      "Neveljaven vnos. Poizkusi ponovno:"
=> Dodajte funkcijo za preverjanje, ali
   je pravokotnik kvadrat:
       bool is_square(float height, float width);
=> Ustvarite menijski program, ki omogoča
   izvajanje več izračunov.

PRIMER IZPISA:
----------------------------------------
Enter the height of the rectangle: 10
Enter the width of the rectangle: 10

--- Menu ---
1. Calculate Area
2. Calculate Perimeter
3. Check if it is a Square
4. Exit
Enter your choice: 3
The rectangle is a square.

--- Menu ---
1. Calculate Area
2. Calculate Perimeter
3. Check if it is a Square
4. Exit
Enter your choice: 1
The area of the rectangle is: 100.00

--- Menu ---
1. Calculate Area
2. Calculate Perimeter
3. Check if it is a Square
4. Exit
Enter your choice: 2
The perimeter of the rectangle is: 40.00

--- Menu ---
1. Calculate Area
2. Calculate Perimeter
3. Check if it is a Square
4. Exit
Enter your choice: 4
Exiting the program. Goodbye!

DODATNA NALOGA 2:
----------------------------------------
=> Dodajte menijsko opcijo za spremembo
   širine. Uporabite funkcijo:
       float get_user_input();
=> Dodajte menijsko opcijo za spremembo
   dolžine. Prav tako uporabite funkcijo:
       float get_user_input();
========================================
*/

#include <stdio.h>
#include <stdbool.h>

// Function prototypes
float calculate_area(float width, float height);
float calculate_perimeter(float width, float height);
bool is_square(float width, float height);
float get_user_input();

int main() {
    
}