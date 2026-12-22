/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
  char a[]="k7";
  char b[]="00";
  int s1=strlen(a);
  int f=0;
  for(int i=0;i<s1;i++)
  {
      for(int j=0;j<s1;j++)
      {
          if(a[i]==b[j])
          {
              f++;
              break;
          }
      }
  }
  if(f)
  {
      printf("yes");
  }
  else
  {
      printf("no");
  }}
  
  