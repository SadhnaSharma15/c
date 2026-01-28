#include<stdio.h>
#include<string.h>
int main(){
    char str[]="Hello";   //Note:When initialising a string:double quote is used 
    str[0]='J';             //for updating single quote is used
    printf("Updated String : %s \n",str);
    //To find the length of a string :strlen() function from C library is used.
    // It returns the length of the string minus the null character.
    printf("Length of the string :  %d",strlen(str));
    return 0;
}