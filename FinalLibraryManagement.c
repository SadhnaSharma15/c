#include <stdio.h>
#include <string.h>

#define MAX_BOOKS 100
#define MAX_STR   100

// Book structure13
typedef struct {
    int id;
    char title[MAX_STR];
    char author[MAX_STR];
    double price;
    int pages;
} Book;

// Global array of books and count
Book books[MAX_BOOKS];
int bookCount = 0;

// Function prototypes
void showMenu();
void listBooks();
void addBook();
void searchByAuthor();

int main() {
    char option;
    do {
        showMenu();
        printf("Enter option (A, B, C, D): ");
        // Read a single character; consume any leftover newline
        if (scanf(" %c", &option) != 1) {
            // input error
            printf("Input error. Exiting.\n");
            break;
        }

        switch (option) {
            case 'A':
            case 'a':
                listBooks();
                break;
            case 'B':
            case 'b':
                addBook();
                break;
            case 'C':
            case 'c':
                searchByAuthor();
                break;
            case 'D':
            case 'd':
                printf("Exiting the program. Goodbye!\n");
                break;
            default:
                printf("Invalid option. Please try again.\n");
        }

    } while (option != 'D' && option != 'd');

    return 0;
}

void showMenu() {
    printf("\n=== eLibrary Menu ===\n");
    printf("A. View all books (Total number of books)\n");
    printf("B. Add Book\n");
    printf("C. View Book(s) by Author name\n");
    printf("D. Exit\n");
}

void listBooks() {
    printf("\nTotal number of books: %d\n", bookCount);
    if (bookCount == 0) {
        printf("No books to display.\n");
    } else {
        printf("\n--- Book List ---\n");
        for (int i = 0; i < bookCount; i++) {
            printf("Book #%d\n", i+1);
            printf("  ID: %d\n", books[i].id);
            printf("  Title: %s\n", books[i].title);
            printf("  Author: %s\n", books[i].author);
            printf("  Price: %.2f\n", books[i].price);
            printf("  Pages: %d\n", books[i].pages);
        }
    }
}

void addBook() {
    if (bookCount >= MAX_BOOKS) {
        printf("Cannot add more books. Maximum reached (%d).\n", MAX_BOOKS);
        return;
    }

    Book b;

    printf("Enter book ID: ");
    scanf("%d", &b.id);
    getchar(); // consume leftover newline

    printf("Enter book title: ");
    fgets(b.title, MAX_STR, stdin);
    // remove trailing newline if present
    b.title[strcspn(b.title, "\n")] = '\0';

    printf("Enter book author: ");
    fgets(b.author, MAX_STR, stdin);
    b.author[strcspn(b.author, "\n")] = '\0';

    printf("Enter price: ");
    scanf("%lf", &b.price);

    printf("Enter number of pages: ");
    scanf("%d", &b.pages);

    // Store in global array
    books[bookCount++] = b;

    printf("Book added successfully!\n");
}

void searchByAuthor() {
    if (bookCount == 0) {
        printf("No books in library yet to search.\n");
        return;
    }

    char searchAuthor[MAX_STR];
    getchar();  // consume leftover newline from previous input if any

    printf("Enter author name to search: ");
    fgets(searchAuthor, MAX_STR, stdin);
    searchAuthor[strcspn(searchAuthor, "\n")] = '\0';

    int found = 0;
    printf("\nBooks by '%s':\n", searchAuthor);
    for (int i = 0; i < bookCount; i++) {
        if (strcmp(books[i].author, searchAuthor) == 0) {
            found = 1;
            printf("Book #%d\n", i+1);
            printf("  ID: %d\n", books[i].id);
            printf("  Title: %s\n", books[i].title);
            printf("  Price: %.2f\n", books[i].price);
            printf("  Pages: %d\n", books[i].pages);
        }
    }
    if (!found) {
        printf("No books found by author '%s'.\n", searchAuthor);
    }
}
