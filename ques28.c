// sum of even number upto n
#include<stdio.h>
int sumofevennum(int num);
int main(){
    int num;
    printf("enter num");
    scanf("%d",&num);
    printf("Sum of even numbers to %d is %d",num,sumofevennum(num));
}
int sumofevennum(int num){
    if(num%2!=0 ){
        num--;
    }
    if(num<=0){
        return 0;
    }
    int sum=num+sumofevennum(num-2);
    return sum;
}