/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
int main()
{
    int n, k, f = 0,ch;

    scanf("%d", &n);

    int a[n];

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &k);

    for(int i = 0; i < n; i++)
    {
        if(k == a[i])
        {
            f = 1;
            break;
        }
    }

    if(f == 1)
        printf("%d found", k);
    else
        {printf("Not found want to register press 1");
        
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:
        {
            printf("enter registration");
            break;
        }
        
        default:
        {
            printf("invalid");
        }
    }}
    
}
