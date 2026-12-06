#include <stdio.h>

int main()
{
    char s[30][20];
    int n = 0, i, t = 1;

    printf("Enter number of tokens: ");
    scanf("%d", &n);

    printf("Enter expression: ");

    for(i = 0; i < n; i++)
        scanf("%19s", s[i]);

    printf("t1=%s%s%s\n", s[2], s[3], s[4]);

    for(i = 5; i < n; i += 2)
    {
        printf("t%d=t%d%s%s\n", t+1, t, s[i], s[i+1]);
        t++;
    }

    printf("%s=t%d\n", s[0], t);

    return 0;
}