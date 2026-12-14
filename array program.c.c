/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int arr[]={10,20,30,40,50};
   int size=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<size;i++)
   {printf("%d ",arr[i]);}
printf("\n");
   for(int i=size-1;i>=00;i--)
    {printf("%d ",arr[i]);}
}