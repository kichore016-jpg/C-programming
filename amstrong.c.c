/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<math.h>
void main()
{
   int n=153,temp=n,rem=0,p,res=0,c=0;
   while(n!=0)
   {
       c++;
       n=n/10;
   }
   n=temp;
   while(n!=0)
   {
       rem=n%10;
       p=pow(rem,c);
       res=p+res;
       n=n/10;
   }
   {if(temp==res)
   printf("yes");
   else
   printf("no");}
    }