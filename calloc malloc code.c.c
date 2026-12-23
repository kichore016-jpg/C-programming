/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdlib.h>

int main()
{
    int *p1=malloc(20);
    *p1=20;
    int *p=calloc(4,sizeof(int));
    printf("%d\n",*p1);
    printf("%d",*p);
  return 0;
}