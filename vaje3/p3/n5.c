#include <stdio.h>

const int LEN = 10;

void swap(int *p1, int *p2){
	int tmp = *p1;
	*p1 = *p2;
	*p2 = tmp;
}

// 5 / 2 = 2;  0, 1, 2, 3, 4
// 4 / 2 = 2;  0, 1, 2, 3 

void reverse(int *arr){
	for (int i = 0; i < LEN / 2; ++i)
	{
		swap(&arr[i], &arr[LEN-1-i]);
	}
}

void print_array(int *arr){
	printf("[ ");
	for(int i = 0; i < LEN; i++){
		printf("%d ", arr[i]);
	}
	printf(" ]\n");	
}

int main(){
	int arr[] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	print_array(arr);
	reverse(arr);
	print_array(arr);
}