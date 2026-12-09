/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include<math.h>

int main()
{
    int ch;
    float a,b,c,d,e;
    printf("enter the value:%f %f %d",a,b,ch);
    scanf("%f %f %d",&a,&b,&ch);
    c=a+b;
    d=a-b;
    e=c/2;
    switch(ch)
    {case 1:
    {printf("%f",c);
    break;}
    case 2:
    {printf("%f",d);
    break;}
    case 3:
    {printf("avg :%f",e);
    break;}    
    default:
    printf("invalid");}
}