// Write a program in C to add numbers using call by reference.
// Test Data :
// Input the first number : 5
// Input the second number : 6
// Expected Output :
//  The sum of 5 and 6  is 11 
#include<stdio.h>
int add(int *a, int *b,int *sum);
int main(){
 int a ;
 printf("enter value of a : ");
 scanf("%d",&a);
 int b ;
 printf("enter value of b : ");
 scanf("%d",&b);
 int sum;
//  add(&a,&b,&sum);
 printf("%d",add(&a,&b,&sum));
}
int add(int *a, int *b,int *sum){
    return*a+*b;
   
}
