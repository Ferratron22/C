#include <stdio.h>

int main()
{
	int mesIngresado;
	printf("Ingrese el numero de mes");
	scanf("%d", &mesIngresado);
	switch (mesIngresado) {
	case 1:
		printf("\n El mes enero tiene 31 dias");
		break;
	case 2:
		printf("\n El mes febrero tiene 28/29 dias");
		break;
	case 3:
		printf("\n El mes marzo tiene 31 dias");
		break;
	case 4:
		printf("\n El mes abril tiene 30 dias");
		break;
	case 5:
		printf("\n El mes mayo tiene 31 dias");
		break;
	case 6:
		printf("\n El mes junio tiene 30 dias");
		break;
	case 7:
		printf("\n El mes julio tiene 31 dias");
		break;
	case 8:
		printf("\n El mes agosto tiene 31 dias");
		break;
    case 9: 
        printf("\n El mes septiembre tiene 30 dias");
        break;
    case 10: 
        printf("\n El mes octubre tiene 31 dias");
        break;
    case 11: 
        printf("\n El mes noviembre tiene 30 dias");
        break;
    case 12: 
        printf("\n El mes diciembre tiene 31 dias");
        break;
	}
}