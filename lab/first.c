#include <stdio.h>
#include <ctype.h>

char p[10][20];
int n;

void first(char c)
{
    int i, j;

    if(!isupper(c))
    {
        printf("%c ", c);
        return;
    }

    for(i = 0; i < n; i++)
    {
        if(p[i][0] == c)
        {
            j = 2;

            if(p[i][j]=='A' || p[i][j]=='B')
                j++;

            first(p[i][j]);
        }
    }
}

int main()
{
    int i;
    char c;

    printf("Enter number of productions: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%s", p[i]);

    printf("Enter symbol: ");
    scanf(" %c", &c);

    printf("FIRST(%c) = ", c);
    first(c);

    return 0;
}