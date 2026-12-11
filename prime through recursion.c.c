/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>
bool print(int i,int n)
{
    {
      if(n==i)
      return 1;
    }
    {
        if(n%i==0)
        return 0;
    }
    i++;
    print(i,n);
}

void main()
{
    int i=2,n=2,res;
    printf("%d",print(i,n));
}