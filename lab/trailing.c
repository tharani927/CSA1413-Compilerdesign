#include <stdio.h>

int main()
{
    char E[] = "+*)i";
    char T[] = "*)i";
    char F[] = ")i";

    int i;

    printf("TRAILING(E) = ");
    for(i = 0; E[i] != '\0'; i++)
        printf("%c ", E[i]);

    printf("\nTRAILING(T) = ");
    for(i = 0; T[i] != '\0'; i++)
        printf("%c ", T[i]);

    printf("\nTRAILING(F) = ");
    for(i = 0; F[i] != '\0'; i++)
        printf("%c ", F[i]);

    return 0;
}