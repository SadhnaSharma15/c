#include <stdio.h>
//  The do-while loop is an exit-controlled loop, which means that the condition is checked after executing the loop body. Due to this, the loop body will execute at least once irrespective of the test condition.
int main() {
    
  // Initialization expression
  int i = 0; 
  
  do
  {
    // loop body
    printf( "%d ", i);   
 
    // Update expression
    i++;
    
    // Condition to check
  }  while (i <= 10);   
  
  return 0;
}

//q8