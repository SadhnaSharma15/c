#include<stdio.h>
int main(){
    // \' for single quote
    // \"\" for double quote
    //   \\  inserts a single backslash in a string
    //  \t for tab
    // \n for next line
    char str[]="It\'s OK";
    char txt[] = "We are the so-called \"Vikings\" from the north.";
    char txt1[] = "The character \\ is called backslash.";
    char txt2[]="Hello\tWorld";
    char txt3[]="Hello\nSadhna";
    printf("%s\n",str);
    printf("%s\n",txt);
    printf("%s\n",txt1);
    printf("%s\n",txt2);
    printf("%s",txt3);
}