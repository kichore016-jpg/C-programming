/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<unistd.h>

void main()
{
    int n=28,i;
    int temp=0;
    for(i=1;i<n;i++)
    {
       if(n%i==0){
       printf("%d \n",i);
       temp=temp+i;}
        
    }
       printf("temp :%d \n",temp);
        {if(temp==n)
            printf("magic number\n");
            else
            printf("no magic number");
        }
    }