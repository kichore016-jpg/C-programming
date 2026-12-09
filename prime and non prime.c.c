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
    int n,i;
    bool flag=1;
    printf("enter the num:");
    scanf("%d",&n);
    for(i=2;i<n;i++)
    if(n%i==0)
    {
        flag=0;
    }
    if(flag)
    printf("prime ");
    else
    printf("not prime");
}