#include <stdio.h>

void change(int *a, char *b){
	if (*b == 's'){
		*a *= *a;
	}
	else if(*b == '+'){
		*a += 1;
	}
	else{
		*b = 'e';
	}
}


int main(){
	int n = 2;
	char z = '+';

	int *p1 = &n;
	char *p2 = &z;
	change(p1, p2);

	printf("z = %c, n = %d \n", z, n); 
}