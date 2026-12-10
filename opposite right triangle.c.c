/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<unistd.h>

void main()
{
    int n=5,i,j,k;
    for(i=0;i<n;i++)
    {
        {for(j=0;j<n-i-1;j++)
        printf("  ");
    }{
        for(k=0;k<i+1;k++)
        printf(" *");
    }
    printf("\n");}
}