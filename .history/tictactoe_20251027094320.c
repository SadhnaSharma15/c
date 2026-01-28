#include <stdio.h>
#include <stdbool.h>

#define SIZE 3

void initializeBoard(char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            board[i][j] = ' ';
}

void printBoard(char board[SIZE][SIZE]) {
    printf("\n");
    printf("   1   2   3\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d  ", i+1);
        for (int j = 0; j < SIZE; j++) {
            printf("%c", board[i][j]);
            if (j < SIZE-1) printf(" | ");
        }
        printf("\n");
        if (i < SIZE-1) printf("  ---|---|---\n");
    }
    printf("\n");
}

bool checkWin(char board[SIZE][SIZE], char symbol) {
    // rows
    for (int i = 0; i < SIZE; i++)
        if (board[i][0] == symbol && board[i][1] == symbol && board[i][2] == symbol)
            return true;
    // cols
    for (int j = 0; j < SIZE; j++)
        if (board[0][j] == symbol && board[1][j] == symbol && board[2][j] == symbol)
            return true;
    // diagonals
    if (board[0][0] == symbol && board[1][1] == symbol && board[2][2] == symbol)
        return true;
    if (board[0][2] == symbol && board[1][1] == symbol && board[2][0] == symbol)
        return true;
    return false;
}

bool boardFull(char board[SIZE][SIZE]) {
    for (int i = 0; i < SIZE; i++)
        for (int j = 0; j < SIZE; j++)
            if (board[i][j] == ' ')
                return false;
    return true;
}

int main() {
    char board[SIZE][SIZE];
    initializeBoard(board);

    char currentPlayer = 'X';
    bool gameOver = false;

    while (!gameOver) {
        printBoard(board);

        int row, col;
        printf("Player %c, enter your move (row and column: 1 2): ", currentPlayer);
        if (scanf("%d %d", &row, &col) != 2) {
            printf("Invalid input. Please enter two numbers.\n");
            // clear input buffer
            while (getchar() != '\n');
            continue;
        }
        if (row < 1 || row > SIZE || col < 1 || col > SIZE) {
            printf("Invalid position. Please choose row and column between 1 and %d.\n", SIZE);
            continue;
        }
        if (board[row-1][col-1] != ' ') {
            printf("That spot is already taken. Try again.\n");
            continue;
        }

        board[row-1][col-1] = currentPlayer;

        if (checkWin(board, currentPlayer)) {
            printBoard(board);
            printf("Player %c wins!\n", currentPlayer);
            gameOver = true;
        }
        else if (boardFull(board)) {
            printBoard(board);
            printf("Game is a draw!\n");
            gameOver = true;
        }
        else {
            // switch player
            currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}
