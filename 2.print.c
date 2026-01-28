#include<stdio.h>
int main(){
    //unsigned is used to store only positive values
    //signed is used to store both positive and negative values
    unsigned int a;   // use "unsigned int"
    char splchar;
    
    printf("Enter any non‑negative integer: ");
    scanf("%u", &a);   // use %u for unsigned int
    printf("You entered: %u\n", a);
    
    printf("Enter any special character: ");
    // Leading space before %c to skip any whitespace/newline in buffer
    scanf(" %c", &splchar);
    printf("Character = %c\n", splchar);

    return 0;
}

