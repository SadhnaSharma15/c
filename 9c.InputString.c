#include<stdio.h>
int main(){
    char str[10];
    printf("Enter your firstname(*max 10 characters only) \n");
    scanf("%3s",str);  //here 3 means only 3 letters allowed.
    printf("Name is %s",str);
    return 0;

}