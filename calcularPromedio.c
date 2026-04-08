#include <stdio.h>

int main() {
    int n1, n2, n3 = 0;

    scanf("%d", "n1");
    scanf("%d", "n2");
    scanf("%d", "n3");

    int promedioNotas = (n1 + n2 + n3) / 3;
    printf("%d", "el promedio de las 3 notas es:" + promedioNotas);
}