// There is also a list of math functions available, that allows you to perform mathematical tasks on numbers.

// To use them, you must include the math.h header file in your program
// eg.,: square root : sqrt()
        // To round a number :The ceil() function rounds a number upwards to its nearest integer, and the floor() method rounds a number downwards to its nearest integer, and returns the result
        // The pow() function returns the value of x to the power of y (xy)

#include<stdio.h>
#include<math.h>
int main(){
        int a=12;
        int b = 4;
        int user;
        printf("enter number");
        scanf("%d",&user);
       double sqrt1= sqrt(user);
        printf("%lf",sqrt1);
        printf("%.0f\n",pow(a,b));
        printf("%f",pow(2.0,4.0));
        printf("%f",sqrt(144));
        printf("%d",floor(12.34));
}