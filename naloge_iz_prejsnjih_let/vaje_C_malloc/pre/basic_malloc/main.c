/*========================================
        U V O D  V  M A L L O C
----------------------------------------
V jeziku C se pogosto zgodi, da ne veš
vnaprej, koliko podatkov bo uporabnik
vnesel (npr. N števil, N študentov, niz
poljubne dolžine). V takih primerih
uporabimo DINAMIČNI POMNILNIK.

Dinamični pomnilnik dodelimo med izvajanjem
programa (runtime) s funkcijami:
- malloc  : dodeli pomnilnik (ne inicializira)
- calloc  : dodeli in nastavi na 0
- realloc : spremeni velikost že dodeljenega
- free    : sprosti dodeljen pomnilnik

----------------------------------------
1) malloc – osnovna uporaba
----------------------------------------
Sintaksa:
    void* malloc(size_t bytes);

Primer (1 int):
    int* p = (int*) malloc(sizeof(int));

- malloc vrne kazalec na začetek bloka
- če ne uspe, vrne NULL (to moraš preveriti!)
- pomnilnik NI avtomatsko nastavljen na 0

----------------------------------------
2) Primer: 1 int (vnos + izpis)
----------------------------------------
int* p = malloc(sizeof(int));
if (p == NULL) {
    printf("Napaka: ni dovolj pomnilnika!\n");
    return 1;
}
scanf("%d", p);
printf("Vrednost: %d\n", *p);
free(p);

----------------------------------------
3) Dinamično polje (N elementov)
----------------------------------------
Za N int:
    int* a = malloc(N * sizeof(int));

Dostop:
    a[i]   (enako kot pri navadnem polju)

----------------------------------------
4) calloc – razlika
----------------------------------------
calloc(dodeli, velikost):
    int* a = calloc(N, sizeof(int));

Prednost: vsi elementi so na začetku 0.

----------------------------------------
5) realloc – povečanje/zmamjšanje
----------------------------------------
    a = realloc(a, newN * sizeof(int));

Pozor:
- lahko vrne nov naslov (stari postane neveljaven)
- če vrne NULL, stari blok ostane (zato je bolje:
  uporabiti začasni kazalec)

----------------------------------------
6) free – obvezno!
----------------------------------------
Vsak malloc/calloc/realloc mora imeti free,
ko pomnilnika ne potrebuješ več.

----------------------------------------
POGOSTE NAPAKE:
----------------------------------------
- pozabljen free  -> memory leak
- free dvakrat    -> crash/undefined behavior
- uporaba po free -> use-after-free
- pozabljen NULL check po malloc

========================================*/