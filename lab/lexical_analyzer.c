#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];
    int i;

    printf("Enter expression: ");
    scanf("%99[^\n]", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        if(isalpha(s[i]))
            printf("%c is Identifier\n", s[i]);

        else if(isdigit(s[i]))
            printf("%c is Constant\n", s[i]);

        else if(s[i] != ' ')
            printf("%c is Operator\n", s[i]);
    }

    return 0;
}