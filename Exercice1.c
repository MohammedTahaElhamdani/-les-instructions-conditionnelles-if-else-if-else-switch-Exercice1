#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int A, B;
    printf("Veuillez entrer la valeur de A :");
    scanf("%d", &A);
    printf("Veuillez entrer la valeur de B :");
    scanf("%d", &B);
    if (A*B>0)
        printf("A et B ont le meme signe \n");
    else {
        printf("A et B ont deux signe differente \n");
    }

    return 0;
}