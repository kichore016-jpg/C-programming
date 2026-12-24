/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

void print_i(int n,int j)
{
    if(j==n+1)
    {return ;}
    printf("* ");
    print_i(n,j+1);
    
}
void print_o(int n,int i,int j)
{
    if(i==n+1)
    {
        return ;
    }
    print_i(n,j);
    printf("\n");
    j=1;
    print_o(n,i+1,j);
    
}

int main()
{
    int n=5,i=1,j=1;
    print_o(n,i,j);
}