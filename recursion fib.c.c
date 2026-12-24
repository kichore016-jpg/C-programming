/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
int print_o(int n,int f,int j)
{
    if(j==n+1)
    {return f;}
    f=f*j;
    print_o(n,f,j+1);
    
}


int main()
{
    int n=5,f=1,j=1;
    printf("%d",print_o(n,f,j));
}