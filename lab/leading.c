#include <stdio.h>

int main()
{
    char E[] = "+*(i";
    char T[] = "*(i";
    char F[] = "(i";

    int i;

    printf("LEADING(E) = ");
    for(i = 0; E[i] != '\0'; i++)
        printf("%c ", E[i]);

    printf("\nLEADING(T) = ");
    for(i = 0; T[i] != '\0'; i++)
        printf("%c ", T[i]);

    printf("\nLEADING(F) = ");
    for(i = 0; F[i] != '\0'; i++)
        printf("%c ", F[i]);

    return 0;
}