// Array as function argument
#include<stdio.h>
//arry as fnc argument normal syntax
void printnums(int arr[],int n);    //here n stores the size of array
//using pointer to access array
void _printnums(int *arr,int n);

int main(){

    int arr[]={1,2,3,4,5};
    printnums(arr, 5);
    _printnums(arr,5);
}
void printnums(int arr[],int n){
for(int i=0;i<n;i++){
    printf("%d : %d\n",i,arr[i]);
}
}
void _printnums(int *arr,int n){
    printf("Using pointers \n");
     for(int i=0; i<n; i++) {
 printf("%d : %d\n",i,arr[i]);
}
}
//ques25