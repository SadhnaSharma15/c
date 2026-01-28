// 1.Write a program to calculate the perimeter of rectangle.Take sides,a&b from the user.
// [perimeter of rectangle=2(a+b)]
#include<stdio.h>
int main(){
    int a ;
    printf("enter value of a");
    scanf("%d",&a);
    int b;
    printf("enter value of b");
    scanf("%d",&b);
    printf("Perimeter of rectangle: %d",2*(a+b));
    return 0 ;
}