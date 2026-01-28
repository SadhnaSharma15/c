// sum of odd number using recursion
#include<stdio.h>
int sumofoddnum(int n);
int main(){
    int n;
    printf("Enter odd number : ");
    scanf("%d",&n);
    printf("Sum of odd  numbers till %d is : %d", n,sumofoddnum(n));
}
int sumofoddnum(int n){
    if(n%2==0){
        n--;
    }
    if(n<=0){
        return 0;
    }
    int sumofodd= n + sumofoddnum(n-1);
    return sumofodd;
}