// &Unlike many modern languages, C does not have a built-in string data type. Instead, strings are implemented as arrays of char.
// Strings are used for storing text/characters.
// Note that you have to use double quotes ("").
//~ To output the string, you can use the printf() function together with the format specifier %s to tell C that we are now working with strings:



#include<stdio.h>
int main(){
     // declaring and initializing a string
    char str[]="Hello";
    // Internally, this creates an array like:
    // { 'H', 'e', 'l', 'l', 'o',"\0"}
    // NOTE:The null character '\0' is automatically added at the end to terminate the string.
    printf("%s",str);
    // %s is the format specifier used to print a string
    return 0;
}