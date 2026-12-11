/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>

void print(int i,int j,int n)
{
    {
        if(n<i)
        return;
    }
    j=j*i;
    printf("%d \n",j);
    print(i+1,j,n);
}

void main()
{
    int i=1,j=1,n=55
    ;
    print(i,j,n);
}