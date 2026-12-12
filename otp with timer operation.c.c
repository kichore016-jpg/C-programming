/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<stdlib.h>
#include<time.h>
#include<unistd.h>

void pass()
{
   int phn,otp;
   printf("enter the phn no:\n");
   scanf("%d",&phn);
   srand (time(0));
   otp=1000+rand()%9000;
   printf("%d is otp sent \n",otp);
   printf("enter the user otp:\n");
   int u_pass;
   scanf("%d",&u_pass);
 
   if(u_pass==otp)
   {int new_pass;
       printf("enter new pass:\n");
       scanf("%d",&new_pass);
       printf("%d new pass set succesfully\n",new_pass);
   }
   else
   { int c;
     printf("wrong otp\n");
     printf("wait for 5 seconds to try again\n");
     sleep(5);
     pass();
   }return;}
void main()
{
     pass();
}