/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int arr[]={10,20,30,40,5};
   int size=sizeof(arr)/sizeof(arr[0]);
   int max=0;
   for(int i=0;i<size;i++)
   {
       if(max<arr[i])
       max=arr[i];}
       printf("%d ",max);
}