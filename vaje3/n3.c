/*========================================
NALOGA: Štetje samoglasnikov s kazalcem
----------------------------------------
Preštejte število samoglasnikov (A, E, I, O, U
ter njihove male različice) v podanem nizu.

Uporabite znakovni kazalec (character pointer) za premikanje
po nizu.

char sentence[] = "The quick brown fox Jumps over the lazy dog";

PRIMER IZPISA:
Sentence: The quick brown fox Jumps over the lazy dog
Total number of vowels: 11
========================================*/
#include <stdio.h>
#include <stdlib.h>

int count_vowels(char *s){
	int count = 0;
	char *p = s;
	while(*p != '\0'){
		char c = *p;
		if (c == 'a' || c == 'A' || c == 'e' 
			|| c == 'E' || c == 'i' || c == 'I'
			|| c == 'o' || c == 'O' || c == 'u'
			|| c == 'U'){
			count = count + 1;
		}
		p++;
	}
	return count;
}

int main(int argc, char const *argv[])
{
	char s[] = "The quick brown fox Jumps over the lazy dog";
	int n = count_vowels(s);
	printf("%d je število samoglasnikov\n", n);
	return 0;
}
