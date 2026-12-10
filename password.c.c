/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<unistd.h>

void main()
{
    while(1){
    int OG_pass=123,user_pass=0,count=3;
    printf("hint:123");
    printf("enter the pass:");
    while(1){
        scanf("%d",&user_pass);
        {if(user_pass==OG_pass)
        {
            printf("open");
            return;
        }
        else{
        count--;
        if(count==0){
        printf("acount locked wait 5 seconds and strt owner alarm");
       }
        else{
    
    printf("try again %d attempt left\n",count);}}
}
}
}
}