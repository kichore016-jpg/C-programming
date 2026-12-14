/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int arr[]={1,20,3,40};
   int size=sizeof(arr)/sizeof(arr[0]);
   int odd=0,even=0;
   for(int i=0;i<size;i++)
   {
       if(arr[i]%2==0)
       {even++;}
       else
       {
        odd++;
       }}
       if(odd==even)
       {
           printf("balanced");
       }
       else
       {printf("un balanced");}
}