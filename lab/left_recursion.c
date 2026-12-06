#include <stdio.h>
#include <string.h>

int main()
{
    char s[50], *p;

    printf("Enter production: ");
    scanf("%49s", s);

    if(s[0] == s[3])
    {
        p = strchr(s, '|');
        *p = '\0';

        printf("%c->%s%c'\n", s[0], p+1, s[0]);
        printf("%c'->%s%c'|e", s[0], s+4, s[0]);
    }
    else
        printf("No left recursion");

    return 0;
}