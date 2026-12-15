#include <stdio.h>

int main(){
	int n;
	printf("Vnesite vrednost n: ");
	scanf("%d", &n);

	long fib[n];

	fib[0] = 0;
	fib[1] = 1;

	for (int i = 2; i < n+1; i++){
		fib[i] = fib[i-1] + fib[i-2];
	}	


	printf("Prvih %d stevil: ", n);
	for (int i = 0; i < n+1; i++){
		printf("%ld ", fib[i]);
	}
	printf("\n");
}