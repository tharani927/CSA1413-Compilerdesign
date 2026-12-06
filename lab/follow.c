#include <stdio.h>

int main()
{
    char p[10][20], c;
    int n, i, j;

    printf("Enter number of productions: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%19s", p[i]);

    printf("Enter symbol: ");
    scanf(" %c", &c);

    printf("FOLLOW(%c) = ", c);

    if(c == p[0][0])
        printf("$ ");

    for(i = 0; i < n; i++)
    {
        for(j = 2; p[i][j] != '\0'; j++)
        {
            if(p[i][j] == c && p[i][j+1] != '\0')
                printf("%c ", p[i][j+1]);
        }
    }

    return 0;
}