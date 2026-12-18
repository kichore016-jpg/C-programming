/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>

struct student{
    int age;
    float mark;
    char name[100];
};

int main()
{
   int n=5;
   struct student s[n];
   for(int i=0;i<n;i++)
   {
       printf("enter the details: %d",i+1);
       scanf("%s",&s[i].name);
       getchar();
       scanf("%d",&s[i].age);
       
   }printf("\n \n");
 for(int i=0;i<n;i++)
{
    printf("enter the details %d: age is %d \n name is %s\n",i+1,s[i].age,s[i].name);
} 
}