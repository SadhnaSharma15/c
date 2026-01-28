#include<stdio.h>
int main(){
    float price=30.00;
    // float *ptr = &price;
    // float **pptr=&ptr;

    //print value of i from its pointer to pointer
    int i =10;
    int *ptr=&i; // '&' stores addressof
    int **pptr = &ptr; //returns value stored at ptr
    printf("%d\n",ptr); 
    printf("%d\n",&ptr);
    printf("%d\n",pptr);
    printf("%d\n",**pptr);//returns 10
}