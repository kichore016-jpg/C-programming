/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[]={1,2,3,6,5};
    int l=sizeof(a)/sizeof(a[0]);
    for(int i=0;i<l;i++)
    {
        for(int j=i+1;j<l;j++)
        {int temp=0;
        if(a[i]>a[j])
        {
            temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }}
            

        printf("%d",a[i]);
    }
}