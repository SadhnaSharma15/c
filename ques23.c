//  Write a program in C to find the maximum number between two numbers using a pointer
#include<stdio.h>
void maxnum(int*a,int *b);
int main(){
    int a =51, b=19;
    maxnum(&a,&b);
}
void maxnum(int*a, int *b){
    if(*a<*b){
        printf("Max num %d",*b);
    }
    else{
        printf("Max num %d",*a);
    }
}