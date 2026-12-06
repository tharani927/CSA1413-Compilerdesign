#include <stdio.h>

int precedence(char ch)
{
    if(ch == '^')
        return 3;

    if(ch == '*' || ch == '/')
        return 2;

    if(ch == '+' || ch == '-')
        return 1;

    return 0;
}

int main()
{
    char s[100], stack[100];
    int i, top = -1;

    printf("Enter expression: ");
    scanf("%99s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        if(s[i] == 'i')
            printf("Shift i\n");

        else if(s[i] == '(')
            stack[++top] = s[i];

        else if(s[i] == ')')
        {
            while(top >= 0 && stack[top] != '(')
                printf("Reduce %c\n", stack[top--]);

            if(top >= 0)
                top--;
        }
        else
        {
            while(top >= 0 && stack[top] != '(' &&
                  precedence(stack[top]) >= precedence(s[i]))
                printf("Reduce %c\n", stack[top--]);

            stack[++top] = s[i];
        }
    }

    while(top >= 0)
        printf("Reduce %c\n", stack[top--]);

    return 0;
}