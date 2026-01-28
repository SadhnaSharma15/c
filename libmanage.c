#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to represent a book
struct Book {
    int id;
    char title[100];
    char author[100];
    int isIssued; // 0 for available, 1 for issued
};

// Function prototypes
void addBook(struct Book books[], int *count);
void displayBooks(struct Book books[], int count);
// ... other functions for issue, return, search, etc.

int main() {
    struct Book libraryBooks[100]; // Array to store books
    int bookCount = 0;
    int choice;

    // Load data from file (if any)

    do {
        printf("\n--- Library Management System ---\n");
        printf("1. Add Book\n");
        printf("2. Display Books\n");
        // printf("3. Issue Book\n");
        // printf("4. Return Book\n");
        printf("3. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                addBook(libraryBooks, &bookCount);
                break;
            case 2:
                displayBooks(libraryBooks, bookCount);
                break;
            // ... implement other cases
            case 3:
                printf("Exiting...\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 3);

    // Save data to file

    return 0;
}

void addBook(struct Book books[], int *count) {
    if (*count < 100) { // Check for array overflow
        printf("Enter Book ID: ");
        scanf("%d", &books[*count].id);
        printf("Enter Book Title: ");
        scanf(" %[^\n]s", books[*count].title); // Read string with spaces
        printf("Enter Book Author: ");
        scanf(" %[^\n]s", books[*count].author);
        books[*count].isIssued = 0; // Initially not issued
        (*count)++;
        printf("Book added successfully!\n");
    } else {
        printf("Library is full. Cannot add more books.\n");
    }
}

void displayBooks(struct Book books[], int count) {
    if (count == 0) {
        printf("No books in the library.\n");
        return;
    }
    printf("\n--- All Books ---\n");
    for (int i = 0; i < count; i++) {
        printf("ID: %d, Title: %s, Author: %s, Status: %s\n",
               books[i].id, books[i].title, books[i].author,
               books[i].isIssued ? "Issued" : "Available");
    }
}