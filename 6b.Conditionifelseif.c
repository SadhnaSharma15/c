#include<stdio.h>
int main(){
    int age;
    int hasvotercard=1;
    printf("Enter age");
    scanf("%d",&age);
    if(age<18&&hasvotercard==0){
        printf("You cannot vote");
    }
    else if(age==18 && hasvotercard ==0){
        printf("Apply for voterCard");
    }
    else{
        printf(" You can vote");
    }
    return 0;
}