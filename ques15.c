// Write a program in which a user enters the name.A message "Hey [name],Nice to greet you!" must display.

#include<stdio.h>
int main(){
    char name[10];
    printf("Enter your name\n");
    scanf("%s",name);
    char message[]="Nice to greet you!";
    printf("Hey %s,%s",name,message);
    return 0;
}