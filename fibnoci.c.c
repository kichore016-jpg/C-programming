/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<math.h>
#include<stdbool.h>
void main()
{
    int n,n1=0,n2=1,n3;
    printf("enter the num:");
    scanf("%d",&n);
    for(int i=0;i<n-2;i++)
    {n3=n1+n2;
    printf("%d",n3);
    n1=n2;
    n2=n3;}
    
   
    
}