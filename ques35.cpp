#include<stdio.h>
int multiply(int a,int b);
int multiply(int a,int b,int c);
int main(){
    int a;
    printf("enter value of a");
    scanf("%d",&a);
    int b;
    printf("enter value of b");
    scanf("%d",&b);
    int c;
    printf("enter value of c");
    scanf("%d",&c);
 printf("%d * %d = %d\n ",a,b,multiply(a,b));
 printf("%d * %d * %d = %d",a,b,c,multiply(a,b,c));
}
int multiply(int a ,int b){
    return a*b;
}
int multiply(int a,int b,int c){
    return a*b*c;
}
