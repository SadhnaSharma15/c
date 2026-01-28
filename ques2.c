#include<stdio.h>
int main(){
    //area of square = a^2;
    int side;
    printf("Enter value of side :");
    scanf("%d",&side);
    int area=side*side;
    printf("Area of square :%d",area);
    // Area of circle:πr2
    float radius;
    float pi = 3.14;
    printf("\nEnter value of radius");
    scanf("%f",&radius);
    float areaCircle=pi*radius*radius; //use float if you want the output in decimal points.
    printf("Area of circle %f",areaCircle);
    // perimeter of rectangle:2(l+w);
    int length;
    int width;
    printf("\nEnter length: ");
    scanf("%d",&length);
    printf("Enter Width: ");
    scanf("%d",&width);
    printf("perimeter of rectange : %d",2*(length+width));
    // cube of a number;
    int num;
    printf("\nenter value : ");
    scanf("%d",&num);
    printf("\nCube of number %d is : %d",num,num*num*num);
    return 0;
}