/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a[3][3]={ {1,2,3},{3,4,5},{6,7,8}},s=9,flag=0;
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++)
        {
            if(a[i][j]==s)
            {
                flag=1;
            }
            
        }
    }
    if(flag)
    printf("%d is found",s);
    else
    printf("not found");
}