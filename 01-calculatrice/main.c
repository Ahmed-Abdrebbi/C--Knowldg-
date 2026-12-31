#include <stdio.h>

int main(void){
    double a, b;

    printf("Nombre 1: ");
    scanf("%lf", &a);
    printf("Nombre 2: ");
    scanf("%lf", &b);

    printf("Somme = %.2f\n", a + b);
    return 0;

}