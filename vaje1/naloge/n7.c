/*
* Naloga:
* Napiši program, ki uporabnika vpraša, naj izbere izračun:
* 1 za obseg kroga ali 2 za njegovo ploščino.
* Nato ga vprašajte, naj vnese polmer; program potem izpiše rezultat.
* Primer izvajanja:
	Izberi izračun (1 = obseg, 2 = ploščina): 2
	Vnesi polmer: 3
	Ploščina: 28.27
*/
#include <stdio.h>

const double pi = 3.14;

int main(void) {
    int choice;
    double radius;

    printf("Izberi izračun (1 = obseg, 2 = ploščina): ");
    scanf("%d", &choice);

    printf("Vnesi polmer: ");
    scanf("%lf", &radius);

    if (choice == 1) {
        printf("Obseg: %.2f\n", 2 * pi * radius);
    } else if (choice == 2) {
        printf("Ploščina: %.2f\n", pi * radius * radius);
    }

    return 0;
}