// // Sum of first n natural numbers
// #include <stdio.h>

// int sum_natural_recursive(int n) {
//     if (n <= 0) return 0;  // Handling zero or negative inputs
//     return n + sum_natural_recursive(n - 1);
// }

// int main(void) {
//     int n;
//     printf("Enter a positive integer: ");
//     if (scanf("%d", &n) != 1 || n < 0) {
//         fprintf(stderr, "Invalid input—please enter a non-negative integer.\n");
//         return 1;
//     }

//     printf("Sum = %d\n", sum_natural_recursive(n));
//     return 0;
// }
#include<stdio.h>
int sum(int num);
int main(){
    int num;
    printf("enter number");
    scanf("%d",&num);
    printf("sum is %d",sum(num));
}
int sum(int num){
    if(num==0){
        return 0;
    }
    int sum1=num+sum(num-1);
    return sum1;
}