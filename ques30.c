// return even numbers upto n using recursion
#include<stdio.h>
void evennum(int current,int n);
int main(){
    int n;
    printf("enter your number");
    scanf("%d",&n);
  evennum(2,n);
}
void evennum(int current,int n){
    if(current>n){
        return;
    }
    printf("%d \n",current);
    evennum(current+2,n);
}