// go to statment
#include<stdio.h>
int main(){
    int age;
    int num;
    start1:
    printf("enter age:  & enter num : ");
    scanf("%d",&age);
    scanf("%d",&num);
    if(age<0 && num>10){
        goto start1;
    }
    else{
        printf("%d",age);
    }
}