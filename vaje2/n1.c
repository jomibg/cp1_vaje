/* 
	V jeziku C napiši program, ki od
	uporabnika prebere n celih števil
	in jih shrani v polje.

	Ko so vsa števila vnešena, naj program
	polje izpiše v obratnem vrstnem redu.

	V programu implementiraj funkciji:
	    int get_input();
	    void print_reverse(int numbers[], int len);

	Funkcija print_reverse naj kot parametra
	prejme polje števil in njegovo dolžino.
	Ne vrača nobene vrednosti, ampak na zaslon
	izpiše števila v obratnem vrstnem redu,
	kot je prikazano v primeru.

	PRIMER IZPISA: (n=5)
	----------------------------------------
	Vpiši število: 6
	Vpiši število: 1
	Vpiši število: 3
	Vpiši število: 20
	Vpiši število: 8
	[ 8 20 3 1 6 ]
*/
#include <stdio.h>

int get_input(){
	int n;
	scanf("%d", &n);
	return n;
} 

void print_reverse(int numbers[], int len){
	printf("[ ");
	for (int i = len - 1; i >= 0; i--)
	{
		printf("%d ", numbers[i]);
	}
	printf("]\n");
}

int main(){
	int n;
	printf("Vnesite dolžino polja: ");
	scanf("%d", &n);
	int arr[n];

	for (int i = 0; i < n; ++i)
	{	
		printf("Vnesite %dti element: ", i);
		scanf("%d", &arr[i]);
	}

	print_reverse(arr, n);
	return 0;

}