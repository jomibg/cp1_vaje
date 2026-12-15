#include <stdio.h>
#include <string.h>

int main(){
	char name[100];
	int age;
	
	printf("Vnesite vaše ime: ");
	fgets(name, sizeof(name), stdin);
	name[strcspn(name, "\n")] = '\0';

	printf("Vnesite starost: ");
	scanf("%d", &age);

	printf("Moje ime je %s in star/a sem %d let. \n", name, age);
	printf("Dolzina imena je %lu znakov\n", strlen(name));

	return 0;
}