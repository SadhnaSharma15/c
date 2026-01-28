// A pointer is a variable that stores the memory address of another variable as its value.
// A pointer variable points to a data type (like int) of the same type, and is created with the * operator.
// data_type* ptr
// Here,data_type defines the type of data that the pointer is pointing to. An integer type pointer can only point to an integer. Similarly, a pointer of float type can point to a floating-point data, and so on
//  (&) addressof operator is used to get the memory address of any variable. This memory address is then stored in a pointer variable


#include<stdio.h>
int main(){
    int age=23;
    //pointer can be declared like this
    // int* ptr=&age;
    // or
    int *ptr=&age;   //A pointer variable, with the name ptr, that stores the address of myAge
    int _age= *ptr;
    printf("%p",_age);  //Output the memory address of the variable age with the pointer
    // int myAge = 43;
    // printf("%p", &myAge);
    // int x =10;
    // int* ptr =&x;
    // printf("%p",ptr)
    // return 0;
}

//ques22