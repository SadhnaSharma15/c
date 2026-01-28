#include<stdio.h>
int main(){
    int a;
    int b;
    printf("Enter value of a: ");
    scanf("%d",&a);
    printf("Enter value of b: ");
    scanf("%d",&b);
    int sum = a+b;
    printf("sum of a & b :%d",a+b);
    int subt=a-b;
    printf("\nSubtraction of num1 & num2 %d",subt);
    int multi=a*b;
    printf("\nMultiplication :%d",multi );
    return 0;

}