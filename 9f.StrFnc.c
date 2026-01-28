#include<stdio.h>
#include<string.h>
int main(){
    // To concatenate (combine) two strings, you can use the strcat() function....
    // Note that the size of str1 should be large enough to store the result of the two strings combined
    char str[10]="Hello";
    char str2[]="World";
    strcat(str,str2);
    printf("%s\n",str);
    // To copy the value of one string to another, you can use the strcpy() function
    // strcpy(destination,source)
    char str0[10]="Print";
    char str3[10];
    strcpy(str3,str0);
    printf("%s\n",str3);
    // To compare two strings, you can use the strcmp() function.
    // It returns 0 if the two strings are equal, otherwise a value that is not 0
    char str4[12]="Need";
    char str5[10]="Need";
// Note when the operation of string  returns an integer value then format specifier of integer i.e., "%d" is used. 
    printf("%d",strcmp(str4,str5));

    return 0;
}