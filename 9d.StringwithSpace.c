#include<stdio.h>
int main(){
     // use scanf() to read strings with spaces by utilizing a scanset. A scanset in scanf() allows specifying the characters to include or exclude from the input.
    //  %[...]
    char fullname[12];
    printf("Enter your full name\n");
    // Using scanset in scanf to read until newline
    scanf("%[^\n]s",fullname);  //use this
    // !                    or
    fgets(fullname, sizeof(fullname), stdin);
    // printf("Full name : %s",fullname);
    return 0;
}
//ques 15