/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int arr[]={1,2,1,1};
   int size=sizeof(arr)/sizeof(arr[0]);
   int flag=1;
   for(int i=0,j=size-1;i<size;i++,j--)
   {
      if(arr[i]!=arr[j])
       flag=0;
   }
   if(flag)
      { printf("yes");
      }
      else
    printf("no");
}    