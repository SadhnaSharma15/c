#include<stdio.h>
// In C, variables are only accessible inside the region they are created. This is called scope.

// A variable created inside a function belongs to the local scope of that function, and can only be used inside that function.
// Local Scope
// A variable created inside a function belongs to the local scope of that function, and can only be used inside that function

// Global Scope

// A variable created outside of a function, is called a global variable and belongs to the global scope.
// Global variables are available from within any scope, global and local

// Global variable x
int x = 5;

void myFunction() {
  // Local variable with the same name as the global variable (x)
  // int x = 22;
  printf("%d\n", x); // Refers to the local variable x
}

int main() {
  myFunction();

  printf("%d\n", x); // Refers to the global variable x
  return 0;
}
// NOTE:should avoid using the same variable name for both globally and locally variables as it can lead to errors and confusion