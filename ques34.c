// print array using pointer
#include<stdio.h>
#include<string.h>
int main(){
    int arr[5]={1,2,3,4,5};
    int *ptr=&arr[5];
    printf("%s",ptr);
}
