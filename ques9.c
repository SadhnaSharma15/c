#include<stdio.h>
int main(){
    int i ;
    int n;
    printf("enter number: ");
    scanf("%d",&n);
    int fact=1;
    for(i=1;i<=n;i++){
        fact=fact*i;
    }
    printf("Factorial of number %d: %d",n,fact);
    return 0;
}