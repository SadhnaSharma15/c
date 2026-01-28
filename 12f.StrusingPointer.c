// string using pointers
#include<stdio.h>
int main(){
    char *str="Hello world"; 
    puts(str); //automatically adds next line
    str="Hello Sadhna";
    puts(str);
    //why pointers are used
    //Strings can be reinitialised using pointers 
    char str1[]="hello world";
    // str1="hello ji";        // cannot do that
    puts(str1);
    //cannot be reinitialised
}
