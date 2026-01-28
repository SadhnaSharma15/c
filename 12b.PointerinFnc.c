// Pointer in function call
            // i)Call by value :We pass value of variable as argument
            //ii)Call bu reference : We pass address of variable as argument

 # include <stdio.h>
 void square(int n); //by value
 void _square(int* n); //by reference
 int main() {
 int number = 4;
 //call by value
 square(number);
 printf("n is : %d\n", number);
 //call by reference
 _square(&number);
 printf("n is : %d\n", number);
 return 0;
 }
 void square(int n) {
 n = n * n;
 printf("square is : %d\n", n);
 }
 void _square(int* n) {
 *n = *n * *n;
 printf("square is : %d\n", *n);
 }