// #define in c
// In C programming, #define is a preprocessor directive that is used to define macros. The macros are the identifiers defined by #define which are replaced by their value before compilation.
#include<stdio.h>

//going to use this in formula  This can reduce runtime memory
#define PI 3.14

int main(){
    int radius = 21;
    int area;

    // Using macros to calculate area of circle
    area = PI * radius * radius;
    printf("Area of Circle of radius %d: %d", radius, area);
    return 0;
}
