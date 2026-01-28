// Storage classes define the lifetime, visibility, and memory location of variables.
// There are four main storage class specifiers in C:
// auto
// static
// register
// extern
// Difference Between Scope and Storage Classes
// Scope defines where a variable can be used, and storage classes define how long it lasts and where it's stored.

//~auto:The auto keyword is used for local variables. It is default for variables declared inside functions, so it's rarely used explicitly.
//auto (Automatic Storage Class)

// Scope: Local to the block or function.
// Lifetime: Created on entry, destroyed on exit of the block.
// Default Value: Undefined/garbage.
// Usage: This is the default for local variables; using auto explicitly is optional.

//^ 2.Register:register

// Scope: Local only.
// Lifetime: Same as auto.
// Purpose: Suggests to the compiler that the variable be stored in a CPU register for faster access.
// Restriction: Cannot take the address using &

//& 3.Static

// With local variables: Retains value across function calls.
// With global variables/functions: Limits visibility to the current file 
// Lifetime: Entire program execution.
// Default Value: Initialized to zero if not explicitly assigned.

//* 4.Extern
// extern

// Purpose: Declares a variable that is defined elsewhere (often in another file), enabling cross-file references.
// Scope: Global.
// Lifetime: Entire execution of the program.
// Default Value: Zero if not initialized.

#include<stdio.h>
extern int glob_var;
int glob_var = 10;
void display(){
    printf("Value of variable declared using extern  : %d",glob_var);
}
void counter1();
int main(){
    auto int age =24;  // Equivalent to: int x = 10;
    printf("%d\n",age);
    register int counter = 0;
    printf("Counter: %d\n", counter);
    counter1();  // Count = 1
    counter1();  //Count = 2
    counter1();
    display();
   
}
void counter1() {
    static int count = 0;
    count++;
    printf("Count = %d\n", count);
}