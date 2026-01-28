//Argument parameter to function
#include<stdio.h>

// int sum(int a,int b);
void printTable(int num);

int main(){
    int num;
    printf("Enter number of which you want table : ");
    scanf("%d",&num);
    // int a ;
    // printf("Enter first number : ");
    // scanf("%d",&a);
    // int b;
    // printf("Enter Second number : ");
    // scanf("%d",&b);
    
    // int s = sum(a,b);
    // printf("Sum is : %d\n",s);
    printTable(num); //actual parameter/argument

}
// int sum(int a,int b){
//     return (a+b);
// }
void printTable(int num){  //parameter/formal parameter
    for(int i=1;i<=10;i++){
        printf("%d\n",i*num);
    }
}
//ques 17,18,19,20
