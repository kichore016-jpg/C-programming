/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

#include <stdio.h>

int main()
{
    int a[]={1,0,2,3,0,4,5,0,6};
    int s=sizeof(a)/sizeof(a[0]);
    int a2[s];
    int j=0;

    for(int i=0;i<s;i++)
    {
        if(a[i]!=0)
        {
            a2[j]=a[i];
            j++;
        }
    }

    while(j<s)
    {
        a2[j]=0;
        j++;
    }

    printf("Final answer:\n");

    for(int i=0;i<s;i++)
    {
        printf("%d ",a2[i]);
    }

    return 0;
}