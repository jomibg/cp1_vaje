#include <stdio.h>

int* max(int* a, int* b){
	if(*a > *b){
		return a;
	}
	return b;
}

int main(){
	int n1 = 5;
	int n2 = 10;

	int* p1;
	int* p2;
	p1 = &n1;
	p2 = &n2;

	int *res = max(p1, p2);
	printf("max = %d \n", *res);
}