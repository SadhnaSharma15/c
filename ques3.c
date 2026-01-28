#include<stdio.h>
int main(){
    //celsius to fahrenheit conversion
    //~ °F = (°C × 9/5) + 32
    float tempInC;
    printf("Enter Temperature in Celsius : ");
    scanf("%f",&tempInC);
    printf("Celsius to Fahrenheit conversion :%f",(tempInC*9/5)+32);
    return 0; 
}