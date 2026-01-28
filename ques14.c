//  create a program that calculates the average of different ages take age input from user
#include<stdio.h>
int main(){
    int age[10];
    printf("Enter Age :");
    scanf("%d",&age[0]);
    scanf("%d",&age[1]);
    scanf("%d",&age[2]);
    scanf("%d",&age[3]);
    scanf("%d",&age[4]);
    scanf("%d",&age[5]);
    scanf("%d",&age[6]);
    scanf("%d",&age[7]);
    scanf("%d",&age[8]);
    scanf("%d",&age[9]);
    printf("Ages entered by user:%d,%d,%d,%d,%d,%d,%d,%d,%d,%d\n",age[0],age[1],age[2],age[3],age[4],age[5],age[6],age[7],age[8],age[9]);
    int i,sum=0;
    for(i=0;i<10;i++){
        sum=sum+age[i];
    }
    printf("%d",sum);

    int length=sizeof(age)/sizeof(age[0]);
    printf("Average Age : %d",sum/length);


}