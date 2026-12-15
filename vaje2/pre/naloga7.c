#include <stdio.h>
#include <string.h>

int main(){
	char input[1000];
	printf("Vnesite niz: ");
	fgets(input, sizeof(input), stdin);
	input[strcspn(input, "\n")] = '\0';

	int length = strlen(input);
	int mid = length / 2;

	int isPalindrome = 1;

	for(int i=0; i<mid; i++){
		if (input[i] != input[length-1-i]){
			isPalindrome = 0;
			break;
		}
	}	

	if(!isPalindrome){
		printf("Niz ni palindrom;\n");
		return 0;
	}	

	printf("Niz je palindrom\n");

	return 0;
}