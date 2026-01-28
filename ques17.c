//  Write a function to print "Hot" or "Cold" depending on the temperature user enters
#include<stdio.h>
void hot();
void cold();
int main(){
float temp;
printf("Enter temperature in celsius");
scanf("%f",&temp);
if(temp<=20){
    cold();
}

else{
    hot();
}
}
void hot(){
    printf("It's HOT!");
}
void cold(){
    printf("It's Cold!!");
}