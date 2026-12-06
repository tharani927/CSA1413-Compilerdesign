#include <stdio.h>
#include <string.h>

int main()
{
    char name[50][20], s[20];
    int addr[50], n=0, ch, i;

    while(1)
    {
        printf("\n1.Insert 2.Display 3.Search 4.Modify 5.Exit\n");
        scanf("%d", &ch);

        if(ch == 1)
        {
            printf("Enter name and address: ");
            scanf("%19s%d", name[n], &addr[n]);
            n++;
        }
        else if(ch == 2)
        {
            for(i=0; i<n; i++)
                printf("%s %d\n", name[i], addr[i]);
        }
        else if(ch == 3 || ch == 4)
        {
            printf("Enter name: ");
            scanf("%19s", s);

            for(i=0; i<n; i++)
                if(strcmp(name[i], s)==0)
                    break;

            if(i == n)
                printf("Not found");
            else if(ch == 3)
                printf("Found");
            else
            {
                printf("Enter new address: ");
                scanf("%d", &addr[i]);
            }
        }
        else if(ch == 5)
            break;
    }

    return 0;
}