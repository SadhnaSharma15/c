#include<stdio.h>
int main(){
    // C has the following conditional statements:
    // Use if to specify a block of code to be executed, if a specified condition is true
    // Use else to specify a block of code to be executed, if the same condition is false
    // Use else if to specify a new condition to test, if the first condition is false
    // Use switch to specify many alternative blocks of code to be executed
    int age;
    printf("Enter age");
    scanf("%d",&age);
    if(age>=18){
        printf("You can vote\n");
    }
    else{
        printf("You cannot vote");
    }

    printf("Thank you");
    return 0;
}