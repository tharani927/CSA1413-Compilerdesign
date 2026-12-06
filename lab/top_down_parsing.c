#include <stdio.h>

int main()
{
    char s[100];
    int i = 0, a = 0, b = 0;

    printf("Enter string: ");
    scanf("%99s", s);

    while(s[i] == 'a')
    {
        a++;
        i++;
    }

    while(s[i] == 'b')
    {
        b++;
        i++;
    }

    if(a > 0 && b > 0 && s[i] == '\0')
        printf("String accepted");
    else
        printf("String not accepted");

    return 0;
}