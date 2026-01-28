#include<stdio.h>
#include<string.h>
//created a structure named Book to store book details
struct Book{
    int id;
    char title[50];
    char author[50];
    int year;
};
// Function to add a new book
void addBook(struct Book *b, int id, const char *title, const char *author, int year) {
    b->id = id;
    strcpy(b->title, title);
    strcpy(b->author, author);
    b->year = year;
}
int main(){
    struct Book book1;
    printf("###########***** Welcone to Library Management System *****###########\n");
    printf("Enter book ID: ");
    scanf("%d",&book1.id);
    printf("Enter book title: ");
    scanf("%s",book1.title);
    printf("%s","Enter book author: ");
    scanf("%s",&book1.author);
    printf("Enter publicaton year : ");
    scanf("%d",&book1.year);
    // printf("Book details:");
    // printf("ID: %d\n",book1.id);
    // printf("Title: %s\n",book1.title);
    // printf("Author: %s\n",book1.author);
    // printf("Publication Year: %d\n",book1.year);
    // addBook(&book1, book1.id, book1.title, book1.author, book1.year);
    printf("Book added successfully!\n");
    return 0;
}