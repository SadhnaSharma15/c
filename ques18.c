//  Write  function to calculate the square of a number given by user.
#include<stdio.h>
#include<math.h>
int sqr(int num);

int main(){
    int num;
    printf("Enter number : ");
    scanf("%d",&num);
    sqr(num);
    return 0;
}
int sqr(int num){
    printf("%d", num*num);
}