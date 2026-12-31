#include <stdio.h>

int main(void){
    double a, b;
    char op;
    
    printf("Dkhel l'operation: ");
    if (scanf("%lf %c %lf", &a, &op, &b) != 3) {
        printf("Input ghalet\n");
        return 1;
    }

    switch (op) {
        case '+':
        printf("= %.2f\n", a + b);
        break;

        case '-':
        printf("= %.2f\n", a-b);
        break;

        case '*':
        printf("= %.2f\n", a * b);
        break;

        case '/':
        if (b == 0)
          printf("Ma ymkench t9sem 3la 0\n");
        else 
          printf("= %.2f\n", a / b);
        break;
        
        
        default:
           printf("Operation ma ghadich t3-rafha\n");
    }

    return 0;

}

