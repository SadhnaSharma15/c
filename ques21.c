// Write a function to calculate factorial of number n.

# include <stdio.h>
 //function to print factorial of n
 int factorial(int n);
 int main() {
 int n;
 printf("enter n : ");
 scanf("%d", &n);
 printf("factorial is : %d", factorial(n));
 return 0;
 }
 //function define
 int factorial(int n) {
 if(n == 0) {
 return 1;
 }
 int factn =  n*factorial(n-1);
 return factn;
}
 