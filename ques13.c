// create a program that calculates the average of different ages
#include<stdio.h>
int main(){
    float age[7] = {12,14,15,18,8,25,60};
    int sum=0;
    int i;
    for(i=0;i<7;i++){
        sum=sum+age[i];
    }
    printf("%d\n",sum);
    int length = sizeof(age)/sizeof(age[0]);
    printf("%d\n",length);
    printf("Average Age : %d",sum/length);
    return 0;
}