#include <stdio.h>

int main()
{
    char ch;
    int space = 0, line = 0;

    printf("Enter text (use ~ to stop):\n");

    while((ch = getchar()) != '~')
    {
        if(ch == ' ' || ch == '\t')
            space++;

        else if(ch == '\n')
            line++;
    }

    printf("Whitespaces: %d\n", space);
    printf("Newlines: %d\n", line);

    return 0;
}