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
   struct student s1;
   struct student s2;
   struct student s3;
   s1.age=18;
   s2.mark=100;
   scanf("%s",&s3.name);
   printf("%d \n %f  \n   %s",s1.age,s2.mark,s3.name);
   
}