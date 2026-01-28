// Swap 2 numbers 
#include<stdio.h>

void swap(int a,int b);
void _swap(int * a,int * b);

int main(){
    int a =10, b =12;
    swap(a,b);
    printf("a = %d & b = %d\n", a, b);  //swapping can't be done by value
    _swap(&a,&b);   //by reference
    printf("a=%d & b = %d\n",a,b);

}
void swap(int a ,int b){
   int t = a;
   a=b;
   b=t;
    // printf(" in function : a = %d & b = %d\n", a, b); //swap here only 
}
void _swap(int* a,int *b){
    int t = *a;
    *a=*b;
    *b=t;
}

//ques23.c