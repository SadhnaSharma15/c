#include <stdio.h>
int main()
{
    // If you assign a new value to an existing variable, it will overwrite the previous value:
    int num = 10; // myNum is 10
    num = 12;     // Now myNum is 12
    printf("%d\n", num);
    // You can also assign the value of one variable to another:
    int myNum = 19;
    int myOtherNum = 23;
    // Assign the value of myOtherNum (23) to myNum
    myNum = myOtherNum;

    // myNum is now 23, instead of 15
    printf("%d\n", myNum);

    // Or copy values to empty variables:
    // Create a variable and assign the value 15 to it
    int mynum = 15;

    // Declare a variable without assigning it a value
    int myotherNum;

    // Assign the value of myNum to myOtherNum
    myotherNum = mynum;

    // myOtherNum now has 15 as a value
    printf("%d", myotherNum);
    return 0;
}