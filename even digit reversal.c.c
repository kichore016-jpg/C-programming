/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
   int a[]={1,2,3,4,5,6};
   int s=sizeof(a)/sizeof(a[0]);
   int a2[s]={};
   int a3[s]={};
   for(int i=1,j=s-1;i<s;i++,j--)
   {
       if(a[j]%2==0)
       {
           a2[i]=a[j];
       }
   printf("%d",a2[i]);}
   printf("\nfinal ans:\n");
   for(int i=0,j=0;i<s;i++,j++)
   {
       if(a[i]%2!=0)
       {
           a3[j]=a[i];
       }
       else
       {
           a3[j]=a2[i];
       }
       printf("%d",a3[j]);
   }
}