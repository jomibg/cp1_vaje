#include <stdio.h>

int main(int argc, char const *argv[])
{
	int a = 4;
	int *p = &a;
	int **pp = &p;

	printf("a = %d\n", **pp);

	pp = NULL;
	p = NULL;
	return 0;
}