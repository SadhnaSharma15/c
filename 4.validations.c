#include<stdio.h>
int main(){
    // int x=y=z=1; not valid
    int x,y,z;   //~initialize before assigning value
    x=y=z=1;
    printf("%d",x+y+z);
    return 0;

}