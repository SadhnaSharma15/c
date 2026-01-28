//1. Keep taking number as input from user until user enters an odd number.
//1. Keep taking number as input from user until user enters multiple of 7.
#include<stdio.h>
int main(){
    int i;
    printf("Enter any number\n");
    
    do
    {
       scanf("%d",&i);
       printf("Number entered by user:%d\n",i);
    } while (i%2==0);
    printf("User entered odd number\n");
    int a;
    printf("Enter your number :");
    do{
        scanf("%d",&a);
        printf("Number entered by user:%d\n",a);
        if(a%7==0){break;}
    }while(1);
    printf("User entered multiple of 7");
    return 0;
    
}