/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>
int main()
{
   char a[]={'a','b','c','d'};
   char target='b';
   int s=sizeof(a)/sizeof(a[0]);
   for(int i=0;i<s;i++)
   {
       if(a[i]==target)
       {
           printf("%c",a[i+1]);
           return 0;
       }
   }
   printf("%d",a[0]);
  
}