// Write a program in C to print the elements of an array in reverse order.
#include<stdio.h>

void reverseAry(int *arr,int n);
int main(){
    int arr[]={1,2,3,4,5};
    reverseAry(arr,5);

}
void reverseAry(int *arr,int n){
    for(int i=n-1;i>=0;i--){
        printf("%d :%d\n",i,*(arr+i));
    }
}