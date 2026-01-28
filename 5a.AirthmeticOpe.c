#include <stdio.h>
int main()
{
    // Arithmetic operators are the type of operators used to perform basic math operations like addition, subtraction, and multiplication. They are used with numeric variables to perform calculations in programs.
    // 9 types :+,-,*,/,%,+a,-a,++,--
    //    Operator Precedence
    //  *, /, % :all have first preference
    // NOTE: if all first preference operators exists together in a statement then left to right execution takes place.
    //  +, :- second preference
    // =  last preference
    int x = 4 + 9 * 10;
    printf("%d\n", x); // 94
    int y = 4 * 3 / 6 * 2 ;//execution takes place from left to right  
    printf("%d",y);
    return 0;
}