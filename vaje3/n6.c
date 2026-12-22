/*========================================
NALOGA: Dinamično polje z malloc in realloc
----------------------------------------
V zanki od uporabnika zahtevajte vnos znaka
'p' ali 'c'. Če uporabnik vnese 'p', naj
program generira novo število in ga shrani
v dinamično polje. Če vnese 'c', naj se
zanka konča in program izpiše vsa doslej
generirana števila. Ob kateremkoli drugem
vnosu naj se program konča z izhodno kodo 1.

1) začetno polje dodelite z malloc()
2) ob vsakem novem 'p' polje povečajte z
   realloc()
3) ob vnosu 'c' izpišite vsa shranjena števila
4) na koncu sprostite pomnilnik z free().

PRIMER IZPISA:
./a.out
p
c
Stevila (1): 42
========================================*/