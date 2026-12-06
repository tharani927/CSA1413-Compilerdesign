#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];
    int i;

    printf("Enter code: ");
    scanf("%99[^\n]", s);

    for(i = 0; s[i] != '\0'; i++)
    {
        if(isspace(s[i]))
            continue;

        if(s[i]=='/' && s[i+1]=='/')
            break;

        printf("%c", s[i]);
    }

    return 0;
}