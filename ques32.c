// Add two numbers with pointers
#include<stdio.h>
int main(){
    int a ;
    printf("enter first number : ");
    scanf("%d",&a);
    int b ;
    printf("enter second number : ");
    scanf("%d",&b);
    int *ptr=&a;
    int *ptr2=&b;
   
    int sum =*ptr+*ptr2;
    printf("%d",sum);

}