/*
* NALOGA: Napiši program, ki prebere števila a (int), b (float) in c (double)
* ter izpiše njihovo vsoto. Preveri veljavnost vnosa.
* Primer izvajanja:
* Vnesi a (int), b (float) in c (double): 1 2.5 3.25
* Vsota je: 6.750000.

* Vnesi a (int), b (float) in c (double): 1.5 2 3
* Napaka: Neveljaven vnos.
*/
#include <stdio.h>

int main() {

    int a;
    float b;
    double c, sum;  // lahko definiramo več spremenljivk istega tipa
    char leftover;  // znak, ki je vnesen takoj za vrednostjo a.

    printf("Vnesi a (int), b (float) in c (double): ");

    // funkcija scanf() vrne število vrednosti, ki jih je shranila
    // preberemo 4 stvari: a, znak za a, b in c.
    int correct = scanf("%i%c %f %lf", &a, &leftover, &b, &c);

    // Zakaj uporabljamo "leftover"? Če uporabnik za a vnese 1.5, scanf shrani 1 v a
    // in se ustavi pri piki. Nato se pika shrani v leftover, kar pove, da a
    // NI bilo celo število. Za veljavnim intom mora slediti presledek, tabulator ali Enter.
    if (correct != 4 || (leftover != ' ' && leftover != '\n' && leftover != '\t'))
    {
        printf("Napaka: Neveljaven vnos.\n");
        return 1;  // Končaj program s kodo napake.
    }

    sum = a + b + c;  // a in b se samodejno pretvorita v double
    printf("Vsota je: %lf \n", sum);

    return 0;
}