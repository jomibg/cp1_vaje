#include <stdio.h>

int main(){
	int n;
	int max;
	int min;
	int sum = 0;
	double average;

	printf("Vnesite n: ");
	scanf("%d", &n);

	int arr[n];

	for(int i = 0; i < n; i++){
		printf("Vnesite %dto vrednost\n", i);
		scanf("%d", &arr[i]);
		if(i == 0){
			max = arr[0];
			min = arr[0];

		}
	}


	for(int i = 0; i < n; i++){
		if(arr[i] > max){
			max = arr[i];
		}
		if(arr[i] < min){
			min = arr[i];
		}
		sum = sum + arr[i];
	}

	average = (double) sum / n;

	printf("Najmanjše število je %d\n", min);
	printf("Največje število je %d\n", max);
	printf("Vsota je %d \n", sum);
	printf("Povprečje je %f \n", average);
}