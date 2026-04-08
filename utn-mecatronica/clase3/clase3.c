/* Escribir un programa en C que verifique si el valor ingresado por
teclado es positivo, negativo o cero y lo informe por pantalla. */

#include <stdio.h>

int main() {
    int num;

    printf("Programa para determinar numero mayor, menor o igual a cero \n ingrese un numero:");
    scanf("%d", &num);

    if (num > 0)
    {
        printf("El numero es mayor a 0");
    } else if (num < 0)
    {
        printf("El numero es menor a 0");
    } else {
        printf("El numero es 0");
    }
    
    
}