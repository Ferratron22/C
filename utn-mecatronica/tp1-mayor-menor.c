#include <stdio.h>

int main()
{
	int num1,num2,num3;

	printf("ingresar 3 numeros por teclado para detectar el mayor");
	printf("\ningrese el numero 1:");
	scanf("%d", &num1);
	printf("\ningrese el numero 2: ");
	scanf("%d", &num2);
	printf("\ningrese el numero 3: ");
	scanf("%d", &num3);

	if(num1>num2)
	{	if(num1>num3)
		{
			printf("el numero %d es el mayor", num1);
		}
		else if(num3>num2)
			printf ("el numero %d es el mayor", num3);
	}
	else if(num2>num3)
		printf ("el numero %d es el mayor", num2);
	else
		printf("el numero %d es el mayor", num3);
}