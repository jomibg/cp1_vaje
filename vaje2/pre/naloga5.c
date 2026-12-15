#include <stdio.h>
#include <string.h>

int main(){
	char input[1000];
	char output[1000];
	int seen[256] = {0};
	printf("Vnesite niz: ");
	fgets(input, sizeof(input), stdin);

	input[strcspn(input, "\n")] = '\0';


	int outputIndex = 0;


	for(int i = 0; input[i] != '\0'; i++){
		char symbol = input[i];

		if (!seen[symbol]){
			seen[symbol] = 1;
			output[outputIndex] = symbol;
			outputIndex = outputIndex + 1;	
		}
	}
	
	output[outputIndex] = '\0';

	printf("Izpis: | %s |\n", output);

	return 0;

}