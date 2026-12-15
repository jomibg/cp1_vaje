/*========================================
              N A L O G A
----------------------------------------
CAESAR CIPHER

Napiši program v jeziku C, ki od uporabnika
sprejme niz (string) in ga zakodira ali
dekodira s Caesarjevo šifro.

V programu implementiraj funkciji:

    void encode(char str[], int offset);
    void decode(char str[], int offset);

- Obe funkciji sprejmeta:
  - str[]  : niz znakov
  - offset : zamik črk (npr. 5 pomeni premik za 5 mest)

IZPIS 1 (osnovno):
----------------------------------------
What do you want me to encode: test
Encoded:
yjxy
Decoded:
test

DODATNO 1 (uporabniški vmesnik):
----------------------------------------
Program naj:
1) vpraša za niz (encode/decode),
2) vpraša za offset,
3) ponudi izbiro (0 = encode, 1 = decode),
4) izvede izbrano možnost in izpiše rezultat.

PRIMER IZPISA 2 (ENCODE):
----------------------------------------
What do you want me to encode/decode: test
Set offset: 5
0.) Encode
1.) Decode
2.) Exit
Select option: 0
Encoded: yjxy

PRIMER IZPISA 3 (DECODE):
----------------------------------------
What do you want me to encode/decode: yjxy
Set offset: 5
0.) Encode
1.) Decode
2.) Exit
Select option: 1
Decoded: test

DODATNO 2 (ukazna vrstica):
----------------------------------------
Ustvari različico programa, ki bere podatke
iz argumentov ukazne vrstice (argv), npr.:

- način (encode/decode)
- offset
- niz (lahko več besed)

PRIMER IZPISA 4: ./a.out 5 1 test
----------------------------------------
Encoded: yjxy

PRIMER IZPISA 5: ./a.out 5 2 yjxy
----------------------------------------
Decoded: test

========================================*/