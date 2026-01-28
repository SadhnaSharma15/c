// Write a program in C to print all the letters in english alphabet using a pointer.
#include <stdio.h>

void printAbc(char *alph,int x);

int main(){
    char alph[27];
    printAbc(alph,26);
}

void printAbc(char *alph, int len) {
    for (int i = 0; i < len; i++) {
        alph[i] = 'a' + i;    // Initialize letters
    }
    alph[len] = '\0';         // Null-terminate

    char *ptr = alph;
    while (*ptr) {            // Print until '\0'
        printf("%c ", *ptr);
        ptr++;
    }
    printf("\n");
}


