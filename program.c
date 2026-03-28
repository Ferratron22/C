#include <stdio.h>

int main() {
    // Comentarios
    // Imprimir algo por pantalla
    printf("Hola mundo\n");

    // String
    char saludo[] = "Hola este es mi primer string en lenguaje c";
    printf("%s\n", saludo);

    // Enteros y decimales
    int n1 = 24;
    // Como no hay buleanos se utiliza el numero 0 y el 1 entero
    int n2 = 0;
    // Para imprimir numero enteros se utiliza %d
    printf("%d\n", n1);

    float f1 = 3.901121;
    // Para imrpimir numero decimales se utiliza %f
    printf("%f\n", f1);

    // Arrays
    char animales[] = {"perro", "gato", "pajaro", "pez"};
    printf("%s\n", animales[0]);
    printf("%s\n", animales[1]);
    printf("%s\n", animales[2]);
    printf("%s\n", animales[3]);


    return 0;
}