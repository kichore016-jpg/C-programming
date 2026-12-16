/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
  int a[]={1,2,3,1,2},s;
  s=sizeof(a)/sizeof(a[0]);
  for(int i=0;i<s;i++)
  {
      int f=0;
      for(int j=0;j<s;j++)
      { if(a[i]==a[j])
          f++;
          
      }
      if(f==1)
      {
          printf("%d",a[i]);
      }
  }
}