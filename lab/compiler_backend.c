#include <stdio.h>

int main()
{
    char s[20];
    int n, i;

    printf("Enter number of statements: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter three address code: ");
        scanf("%19s", s);

        printf("MOV %c,R%d\n", s[2], i);

        switch(s[3])
        {
            case '+':
                printf("ADD %c,R%d\n", s[4], i);
                break;

            case '-':
                printf("SUB %c,R%d\n", s[4], i);
                break;

            case '*':
                printf("MUL %c,R%d\n", s[4], i);
                break;

            case '/':
                printf("DIV %c,R%d\n", s[4], i);
                break;
        }

        printf("MOV R%d,%c\n", i, s[0]);
    }

    return 0;
}
