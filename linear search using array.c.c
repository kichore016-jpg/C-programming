/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int arr[]={1,23,546,100};
   int size=sizeof(arr)/sizeof(arr[0]);
   int n=5,flag=0;
   for(int i=0;i<size;i++)
   {
      if(arr[i]==n)
       flag=1;
   }if(flag)
      { printf("found \n");
      }
      else
    printf("not found");
}    