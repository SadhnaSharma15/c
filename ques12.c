#include<stdio.h>
int main(){
    // Write a program to enter price of 3 items & print there final price with gst.ie., 18%
    float prices[3];
    printf("Enter Prices:\n");
    scanf("%f",&prices[0]);
    scanf("%f",&prices[1]);
    scanf("%f",&prices[2]);
    printf("Final Price1 with GST : %f\n",prices[0]+(prices[0]*0.18));
    printf("Final Price2 with GST : %f\n",prices[1]+(prices[1]*0.18));
    printf("Final Price3 with GST : %f\n",prices[2]+(prices[2]*0.18));
    return 0;
}