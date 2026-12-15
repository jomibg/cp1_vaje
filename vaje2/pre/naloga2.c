#include <stdio.h>

int main(){
	int test_array[10];

	int sum = 0;
	int product = 1;

	for (int i = 0; i < 10; i++){
		printf("Vnesie %d. element: ", i);
		scanf("%d", &test_array[i]);

		sum = sum + test_array[i];
		product = product * test_array[i]; 
	} 

	printf("Vsota elementov: %d\n", sum);
	printf("Zmnozek elementov: %d\n", product);
}