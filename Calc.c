#include <stdio.h>
#include <math.h>

int main() {
    int option;
  printf("\n______________\n");
    printf("Welcome to Simple Calculator:\n");
    printf("______________\n");
   

    do {
       
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Division\n");
        printf("5. Power\n");
        printf("6. Modulus\n");
        printf("7. Exit\n");
        printf("Select any option from 1-7: ");
        scanf("%d", &option);
        printf("Selected option: %d\n", option);

        if (option >= 1 && option <= 5) {
            double a, b;
            printf("Enter first number: ");
            scanf("%lf", &a);
            printf("Enter second number: ");
            scanf("%lf", &b);

            switch (option) {
                case 1:
                    printf("Addition: %f\n", a + b);
                    break;
                case 2:
                    printf("Subtraction: %f\n", a - b);
                    break;
                case 3:
                    printf("Multiplication: %f\n", a * b);
                    break;
                case 4:
                    if (b == 0) {
                        printf("Error: Division by zero!\n");
                    } else {
                        printf("Division: %f\n", a / b);
                    }
                    break;
                case 5:
                    printf("Power: %f\n", pow(a, b));
                    break;
            }
        }
        else if (option == 6) {
            long a, b;
            printf("Enter first integer: ");
            scanf("%ld", &a);
            printf("Enter second integer: ");
            scanf("%ld", &b);

            if (b == 0) {
                printf("Error: Modulus by zero!\n");
            } else {
                printf("Modulus: %ld\n", a % b);
            }
        }
        else if (option == 7) {
            printf("Exiting program.\n");
        }
        else {
            printf("Invalid option! Please try again.\n");
        }

    } while (option != 7);

    return 0;
}
