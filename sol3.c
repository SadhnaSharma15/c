// Write a program to check if a number is even or not.Take number input from the user.
#include<stdio.h>
int main(){
    int number;
    printf("Enter your number");
    scanf("%d",&number);
    if(number%2==0){
        printf("Number is Even");
    }
    else{
        printf("Number is Odd");
    }
    return 0;
}