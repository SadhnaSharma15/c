#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    int userChoice;
    int  computerChoice;

    // Initialize random seed 
    //it is required because if it it is not done then same number will be generated again and again .
    // We don't want that to avoid this srand(time(0) seeding is used.)
    srand(time(0));

    printf("Rock Paper Scissors Game\n");
    printf("Enter your choice: 1 for Rock, 2 for Paper, 3 for Scissors: ");
    scanf("%d", &userChoice);

    // Generate computer choice (1-3)
    computerChoice = (rand() % 3) + 1;

    printf("Computer chose: ");
    switch(computerChoice) {
        case 1: printf("Rock\n"); break;
        case 2: printf("Paper\n"); break;
        case 3: printf("Scissors\n"); break;
    }

    // Determine winner
    if(userChoice == computerChoice) {
        printf("It's a tie!\n");
    } else if ((userChoice == 1 && computerChoice == 3) ||
               (userChoice == 2 && computerChoice == 1) ||
               (userChoice == 3 && computerChoice == 2)) {
        printf("You win!\n");
    } else {
        printf("Computer wins!\n");
    }

    return 0;
}

// rand() is a C library function (from stdlib.h) that generates a random integer between 0 and RAND_MAX
// rand() % 3 → 0, 1, 2
// rand() % 3 + 1 → 1,2,3