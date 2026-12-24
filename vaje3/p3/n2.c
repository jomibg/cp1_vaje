#include <stdio.h>

int main(int argc, char const *argv[])
{	
	int values[5] = {0, 1, 2, 3, 4};
	int *arr[5];

	for (int i = 0; i < 5; ++i)
	{
		arr[i] = &values[i];
	}


	printf("[ ");
	for (int j = 0; j < 5; ++j)
	{
		printf("arr[%d] =  %p\n", j, arr[j]);
	}
	printf(" ]\n");

	return 0;
}