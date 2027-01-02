

// if (age >= 18) 
// {
//     printf("Kdir\n");

// }
// else {

//     printf("Sghir\n");

// }

// int i;   

// i=1 ;  

// while (i <= 5) 
// {
//     printf("%d\n", i); 
//     i++;    
// }


#include <stdio.h>

int main (void) {

    int i;

    i=10;
    while (i >= 1)
    {
        printf("%d\n", i);
        i--;
    }
    printf("Paire:\n");
    
    i = 1;
    while ( i <= 20)

    {
        if ( i % 2 == 0)
        printf("%d\n", i);

        i++;

    }
    
     return (0);
}