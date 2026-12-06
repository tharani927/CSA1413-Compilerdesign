#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];

    printf("Enter a line: ");
    scanf("%99[^\n]", s);

    if(s[0]=='/' && s[1]=='/')
        printf("It is a comment");

    else if(s[0]=='/' && s[1]=='*' && strstr(s+2,"*/"))
        printf("It is a comment");

    else
        printf("It is not a comment");

    return 0;
}