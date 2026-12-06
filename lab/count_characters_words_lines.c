#include <stdio.h>

int main()
{
    char ch;
    int c = 0, w = 0, l = 0;

    printf("Enter text (end with ~):\n");

    while(scanf("%c", &ch) == 1 && ch != '~')
    {
        if(ch == ' ')
            w++;

        else if(ch == '\n')
        {
            l++;
            w++;
        }

        else
            c++;
    }

    printf("Characters: %d\n", c);
    printf("Words: %d\n", w+1);
    printf("Lines: %d\n", l+1);

    return 0;
}