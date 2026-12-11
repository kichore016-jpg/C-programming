/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdbool.h>

bool check(int n)
{
    int i,flag=1;
    for(i=2;i<n;i++)
    {
        if(n%i==0)
        flag=0;
    }
    if(flag)
    return 1;
    else
    return 0;}
   
void main()
{
    int n=7
    ;
    printf("%d",check(n));
}