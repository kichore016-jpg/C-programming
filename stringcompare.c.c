/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<string.h>

int main()
{
  char name[50]="kichu";
  int s=strlen(name);
  char n2[s];
  for(int i=s-1,j=0;i>=0;i--,j++)
  {
    n2[j]=name[i]; }  
  printf(" n2 is %s\n",n2);
  if(strcmp(name,n2))
  {
      printf("yes");
  }
  
   else
      {
          printf("no");
      }
  }
  
