#include <stdio.h>
#include <ctype.h>

int main()
{
    char s[100];
    int i, flag = 1;

    printf("Enter identifier: ");
    scanf("%99s", s);

    if(!isalpha(s[0]) && s[0]!='_')
        flag = 0;

    for(i = 1; s[i]!='\0'; i++)
    {
        if(!isalnum(s[i]) && s[i]!='_')
            flag = 0;
    }

    if(flag == 1)
        printf("Valid identifier");
    else
        printf("Invalid identifier");

    return 0;
}