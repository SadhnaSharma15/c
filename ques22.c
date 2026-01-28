#include<stdio.h>
int main(){
    int *ptr; //pointer variable
    int x; //variable
    ptr = &x; 
    *ptr=0;//pointer value =0
    printf("x = %d\n",x); //0
    printf("*ptr = %d\n",*ptr); //0
    *ptr +=5;  //value of ptr =5
    printf("x=%d\n",x); //0
    printf("*ptr=%d\n",*ptr); //5
    (*ptr)++;//5
    printf("x = %d\n",x);//6
    printf("*ptr=%d\n",*ptr);//6
}