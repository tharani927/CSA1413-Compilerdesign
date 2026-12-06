%{
#include <stdio.h>
int c=0,w=0,l=0;
%}

%%
\n          {l++; c++;}
[^ \t\n]+   {w++; c+=yyleng;}
.           {c++;}
%%

int main()
{
    yyin=fopen("sample.c","r");
    yylex();
    printf("Characters=%d\n",c);
    printf("Words=%d\n",w);
    printf("Lines=%d\n",l);
    return 0;
}

int yywrap()
{
    return 1;
}