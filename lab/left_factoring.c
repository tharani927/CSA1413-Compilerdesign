#include <stdio.h>

int main()
{
    char a[50], b[50];
    int i = 0;

    printf("Enter two productions: ");
    scanf("%49s %49s", a, b);

    while(a[i] == b[i] && a[i] != '\0')
        i++;

    printf("S->%.*sX|a\n", i, a);
    printf("X->%s|%s", a[i] ? a+i : "e", b+i);

    return 0;
}