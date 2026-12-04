/*========================================
              N A L O G A
----------------------------------------
Napiši program, ki uporabniku omogoča
pretvorbo med enotama km/h in m/s.

Uporabnik naj izbere smer pretvorbe
z vnosom številke 1 ali 2:

1) km/h -> m/s
2) m/s -> km/h

Implementiraj funkciji
    double to_mps(double x)
    double to_kmh(double x)
ki izvedeta pretvorbo s pomočjo
ustrezne konstante.

Uporabi podano zvezo:
    1 m/s = 3.6 km/h

Program naj uporabnika pozove k vnosu
količine in nato izpiše rezultat.

PRIMER IZPISA:
----------------------------------------
Izberi smer pretvorbe:
1) kmh -> mps
2) mps -> kmh
2
Vpiši količino: 1
Kmh: 3.600000
========================================*/

#include <stdio.h>

/* deklaracije funkcije */
double to_mps(double num);
double to_kmh(double num);

/*inicializacija globalnih konstant*/
const double COEFICIENT = 3.6;

/* inicializacija funkcij */
int main() {

    printf("Izberi smer pretvorbe\n");
    printf("1) kmh -> mps\n");
    printf("2) mps -> kmh\n");

    int izbira;
    scanf("%i", &izbira);
    double kolicina;
    printf("Vpiši količino: ");
    scanf("%lf", &kolicina);

    if (izbira == 1) {
        printf("Mps: %lf\n", to_mps(kolicina));
    } else {
        printf("Kmh: %lf\n", to_kmh(kolicina));
    }
    return 0;
}
double to_mps(double num) {
    return num / COEFICIENT;
}

double to_kmh(double num) {
    return num * COEFICIENT;
}
