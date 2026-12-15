#include <stdio.h>

int main(){
	int grades[2][5];
	int mathSum = 0;
	int progSum = 0;

	for (int student=0; student<5; student++){
		printf("Vnesite oceno za %dtega studenta pri predmetu matematika: ", student);
		scanf("%d", &grades[0][student]);
		printf("Vnesite oceno za %dtega studenta pri predmetu programiranje: ", student);
		scanf("%d", &grades[1][student]);
	}

	for (int student=0; student<5; student++){
		mathSum = mathSum + grades[0][student];
		progSum = progSum + grades[1][student];
	}

	printf("Matematika: %f\n", (float) mathSum/5.0);
	printf("Programiranje: %f\n", (float) progSum/5.0);
	return 0;

}