#include<stdio.h>

void main()
{
    char ch,cc;
    scanf("%c",&ch);
    int n=(int)ch;
    printf("%d",n);
    if(n>=65&&n<=90)
    {int n1=n+32;
    cc=(char)n1;
    printf("%c",cc);
    }
    else if(n>=97&&n<=122)
    {
        int n2=n-32;
        cc=(char)n2;
        printf("%c",cc);
    }else
    {
        printf("invalid");
        }
        
    }
