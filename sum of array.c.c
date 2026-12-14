/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int n=5,arr[n],sum=0;
   int size=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<n;i++)
   {
       scanf("%d",&arr[i]);}
    for(int i=0;i<n;i++)
      { sum=sum+arr[i];}
          printf(" sum is %d",sum);
      }