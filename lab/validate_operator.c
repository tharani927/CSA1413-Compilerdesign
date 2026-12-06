#include <stdio.h>

int main()
{
    char ch;

    printf("Enter an operator: ");
    scanf(" %c", &ch);

    switch(ch)
    {
        case '+': printf("Addition"); break;
        case '-': printf("Subtraction"); break;
        case '*': printf("Multiplication"); break;
        case '/': printf("Division"); break;
        case '%': printf("Modulus"); break;
        default: printf("Invalid operator");
    }

    return 0;
}