/*
==================================================
                   N A L O G A
--------------------------------------------------
Vektor v ravnini predstavi s poljem dveh števil:
    double vektor[2];

Prvi element polja je x-koordinata, drugi pa y-koordinata.

Implementiraj funkcije za:
1) seštevanje dveh vektorjev,
2) odštevanje dveh vektorjev,
3) izračun skalarnega produkta.

V funkciji main preberi komponenti dveh vektorjev, pokliči
vse tri funkcije in izpiši rezultate. Vektorje predstavi s
polji dolžine 2. Struktur ne uporabljaj.

PRIMER VNOSA:
2 3
4 1

PRIMER IZPISA:
Vsota: [6.0, 4.0]
Razlika: [-2.0, 2.0]
Skalarni produkt: 11.0
==================================================
*/
#include <stdio.h>

void add_vectors(double v1[2], double v2[2], double res[2]){
    res[0] = v1[0] + v2[0];
    res[1] = v1[1] + v2[1];
}

void subtract_vectors(double v1[2], double v2[2], double res[2]){
    res[0] = v1[0] - v2[0];
    res[1] = v1[1] - v2[1];
}

double dot_product(double v1[2], double v2[2]){
    return v1[0]*v2[0] + v1[1]*v2[1];
}

int main(){
    double vec1[2];
    double vec2[2];
    double res_add[2];
    double res_sub[2];
    double sp;

    printf("VNOS: \n");
    scanf("%lf %lf", &vec1[0], &vec1[1]);
    scanf("%lf %lf", &vec2[0], &vec2[1]);
    add_vectors(vec1, vec2, res_add);
    add_vectors(vec1, vec2, res_sub);
    sp = dot_product(vec1, vec2);

    printf("Vsota: [%.2lf %.2lf]\n", res_add[0], res_add[1]);
    printf("Razlika: [%.2lf %.2lf]\n", res_sub[0], res_sub[1]);
    printf("Skalarni: %.2lf\n", sp);
    return 0;
}