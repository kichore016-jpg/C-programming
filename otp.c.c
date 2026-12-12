/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#include<uni
void pass()
{
   int phn,otp;
   printf("enter the phn no:");
   scanf("%d",&phn);
   srand (time(0));
   otp=1000+rand()%9000;
   printf("%d is otp sent ",otp);
   printf("enter the user pass:");
   int u_pass;
   scanf("%d",&u_pass);
   int new_pass;
   if(u_pass==otp)
   {
       printf("enter new pass:");
       scanf("%d",&new_pass);
       printf("%d new pass set succesfully",new_pass);
   }
   else
   {
     printf("wrong otp try again");
     pass();
   }return;}
void main()
{
     pass();
}