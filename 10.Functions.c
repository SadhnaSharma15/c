#include<stdio.h>
// A function is a block of code which only runs when it is called.
// You can pass data, known as parameters, into a function.
// Functions are used to perform certain actions, and they are important for reusing code: Define the code once, and use it many times.
// typesof functions:i)predefined fucntions:eg.,:main()
                  // ii) user defined functions :Eg., as follows

// The void keyword, used in the previous examples, indicates that the function should not return a value
//function prototype/declaration

void fnc1();
void fnc2();


// If you want the function to return a value, you can use a data type (such as int or float, etc.) instead of void, and use the return keyword inside the function
int main(){
    fnc1();       //function call
    fnc2();
 return 0;
}

//function definition
void fnc1(){
    printf("Hello!!!\n");
}
void fnc2(){
    printf("GoodBye!!");
}

//ques16