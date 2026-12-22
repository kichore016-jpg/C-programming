/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int n=1;
   int *p=&n;
   n=n-30;
   printf("%d\n",n);
   printf("%d",*p);
}