//sum of all numbers between 5-50
#include<stdio.h>
int main(){
    int i;
    int sum=0;
    for(i=5;i<=50;i++){
        sum=sum+i;  
    }
    printf("Sum of numbers:%d",sum);
    return 0;
}