#include <stdio.h>

int main()
{
	int num1;
	printf("Ingrese un numero para saber si es positivo, negativo o cero \n");
	scanf("%d", &num1);
	printf("El numero ingresado es: %d", num1);
	if (num1 > 0) {
		printf("\n El numero ingresado es positivo %d", num1);
	} else if (num1 < 0) {
		printf("\n El numero ingresado es negativo %d", num1);
	} else {
		printf("\n El numero ingresado es cero %d", num1);
	}
}