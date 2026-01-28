// sum of numbers using call be reference
#include<stdio.h>
void sum(int *m,int* n);
int main(){
int m ;
int n ;
printf("enter value of m");
scanf("%d",&m);
printf("enter value of n");
scanf("%d",&n);
sum(&m,&n);
}
void sum(int *m, int* n){
    int sum1 = *m + *n;
    printf("%d",sum1);
}