#include<stdio.h>
int main(){
    // Loops can execute a block of code as long as a specified condition is reached.
// Loops are handy because they save time, reduce errors, and they make code more readable.
    // When you know exactly how many times you want to loop through a block of code, use the for loop 
    //Syntax
    // expression 1 initialises the variable
    // expression 2 pass the condition
    // expression 3 update the variable after running the code
    //  for (initialisation;condition; updation){
  // code block to be executed
// }
    int i;
    for(i=1;i<=5;i++){
        printf("%d\n",i);
    }
    // Print even number from 1 - 10
    int j ;
    for(j=0;j<=10;j=j+2){
        printf("Even Numbers:");
        printf("%d\n",j);
    }
    //Table of 2
int a;
    for (int a = 1; a <= 10; a++) {
        printf("2 * %d = %d\n", a, 2 * a);
    }
    //Table of 12
int b ;
for(b=1;b<=10;b++){
    printf("12*%d=%d\n",b,12*b);
}
    return 0;
}

// task q7,q9,q10