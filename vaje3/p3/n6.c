#include <stdio.h>
#include <stdlib.h>


int main(){
	int secrete_n = 42;
	int *history_arr = malloc(sizeof(int));
	int size = 0;
	int count = 0;
	int guess;

	printf("Uganite skrivno število: \n");

	while(scanf("%d", &guess) == 1){
		if (count == size){
			int new_size =  size + 10;
			int *new_history = realloc(history_arr, new_size*sizeof(int));

			if (new_history == NULL){
				printf("Napaka\n");
				free(history_arr);
				return 1;
			}

			history_arr = new_history;
			size = new_size;
		}
		history_arr[count] = guess;
		count++;


		if (guess == secrete_n){
			printf("Pravilen odgovor\n");
			break;
		}
		
		printf("Prejšnji poskusi: \n");
		for (int i = 0; i < count; ++i)
		{
			printf("%d \n", history_arr[i]);
		}

		if (guess < secrete_n){
			printf("Vnesena vrednost je premajhna; poskusite znova \n");
		}
		else{
			printf("Vnesena vrednost je prevelika; poskusite znova \n");
		}
	}

	free(history_arr);
	return 0;	
}