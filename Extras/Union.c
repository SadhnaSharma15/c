#include <stdio.h>
#include <string.h>

union Student {
    int std_rollnum;
    char name[20];     // make name large enough
    int marks;
    double trouble;
};

int main() {
    union Student u1;

    // Example 1: using it as roll number
    u1.std_rollnum = 42;
    printf("Roll number: %d\n", u1.std_rollnum);

    // Example 2: using it as name
    strcpy(u1.name, "Sadhna");
    printf("Name: %s\n", u1.name);

    // Example 3: using it as marks
    u1.marks = 590;
    printf("Marks: %d\n", u1.marks);

    return 0;
}
