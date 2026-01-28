// Write a function to calculate area of square,rectangle and circle.
#include<stdio.h>

int square(int side);
int rect(int length,int width);
float circle(float radius);
int main(){
    int side;
    int length;
    int width;
    float radius;
    printf("Enter side: ");
    scanf("%d",&side);
    square(side);
    printf("Enter length: ");
    scanf("%d",&length);
    printf("Enter width: ");
    scanf("%d",&width);
    rect(length,width);
    printf("Enter radius: "); 
    scanf("%f",&radius);
    circle(radius);
    
return 0;
}

int square(int side){
    printf("Area of square : %d\n",side*side);
}
int rect(int length,int width){
    printf("Area of rectangle : %d\n",length*width);
}
float circle(float radius){
    printf("Area of circle : %f",3.14*radius*radius);
}