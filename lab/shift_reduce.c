#include <stdio.h>
#include <string.h>

int main()
{
    char s[100], stack[100];
    int i, j = 0;

    printf("Enter expression: ");
    scanf("%99s", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        stack[j++] = s[i];
        stack[j] = '\0';

        printf("Shift: %s\n", stack);

        if(stack[j-1]=='a' || stack[j-1]=='b')
        {
            stack[j-1] = 'E';
            printf("Reduce: %s\n", stack);
        }

        if(strcmp(stack,"E+E")==0 ||
           strcmp(stack,"E*E")==0 ||
           strcmp(stack,"E/E")==0)
        {
            strcpy(stack,"E");
            j = 1;
            printf("Reduce: %s\n", stack);
        }
    }

    if(strcmp(stack,"E")==0)
        printf("String accepted");
    else
        printf("String rejected");

    return 0;
}