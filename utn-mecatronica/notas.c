#include <stdio.h>

int main()
{
	int estudiante1, estudiante2, estudiante3;
	printf("Ingrese 3 notas \n");
	printf("Ingrese la primer nota \n");
	scanf("%d", &estudiante1);
	printf("Ingrese la segunda nota \n");
	scanf("%d", &estudiante2);
	printf("Ingrese la tercer nota \n");
	scanf("%d", &estudiante3);
	
	if (estudiante1 > 90) {
		printf("\n Estudiante 1 tiene sobresaliente con la nota: %d", estudiante1);
	} else if(estudiante1 >= 70) {
		printf("\n Estudiante 1 tiene muy bueno con la nota: %d", estudiante1);
	} else if (estudiante1 >= 50) {
		printf("\n Estudiante 1 tiene bueno con la nota: %d", estudiante1);
	} else {
		printf("\n Estudiante 1 reprobado con la nota: %d", estudiante1);
	}
	
	if (estudiante2 > 90) {
		printf("\n Estudiante 2 tiene sobresaliente con la nota: %d", estudiante2);
	} else if(estudiante2 >= 70) {
		printf("\n Estudiante 2 tiene muy bueno con la nota: %d", estudiante2);
	} else if (estudiante2 >= 50) {
		printf("\n Estudiante 2 tiene bueno con la nota: %d", estudiante2);
	} else {
		printf("\n Estudiante 2 reprobado con la nota: %d", estudiante2);
	}
	
	if (estudiante3 > 90) {
		printf("\n Estudiante 3 tiene sobresaliente con la nota: %d", estudiante3);
	} else if(estudiante3 >= 70) {
		printf("\n Estudiante 3 tiene muy bueno con la nota: %d", estudiante3);
	} else if (estudiante3 >= 50) {
		printf("\n Estudiante 3 tiene bueno con la nota: %d", estudiante3);
	} else {
		printf("\n Estudiante 3 reprobado con la nota: %d", estudiante3);
	}
}