// Pointers as structures
// You can use pointers with structs to make your code more efficient, especially when passing structs to functions or changing their values.
// To use a pointer to a struct, just add the * symbol, like you would with other data types.

// To access its members, you must use the -> operator instead of the dot . syntax
#include<stdio.h>
struct student{
    int rollnumber;
    int class;
    char name[10];
};
int main(){
 struct student s1 = {1,10,"Ritika"};
 //using pointer 
struct student *ptr= &s1; //stores complete student s1 data
printf("Student roll number using pointer : %d\n",(*ptr).rollnumber);
//using arrow operator
printf("Stuedent roll number using arrow operator : %s",ptr->name);
}