#include<stdio.h>
int main(){
    int sunday=1;
    int snow=1;
    printf("%d\n",snow&&sunday);
//  a.Write a program to print the average of 3 numbers.
//  b. Write a program to check if given character is digit or not.
//  c. Write a program to print the smallest number of two.
 int a=1 ;
 int b=3;
 int c=4;
 printf("Average :%d",(a+b+c)/2);
 char k;
 printf("enter value:");
 scanf("%c",&k);
  if (k >= '0' && k <= '9') {
        printf("'%c' is a digit.\n", k);
    } else {
        printf("'%c' is not a digit.\n", k);
    }
return 0;
 

}