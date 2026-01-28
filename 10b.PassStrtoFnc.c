// the function takes a string of characters with name as parameter.
#include<stdio.h>
//single parameter
void myFunction(char name[]);
//multiple parameters:
void myfnc(char name[],int age);

int main(){
        char name[10];
        char name1[10];
        int age;
        // printf("Enter your name : ");
        // scanf("%s",&name);
        myFunction("Sadhna");
        myFunction("Pihu");
        myfnc("Sadhna",25);
        return 0;
}
void myFunction(char name[]){

    printf("Hello %s , Nice to meet you!!\n",name);
}
void myfnc(char name1[],int age){
    printf("Hello, my name is  %s and my age is %d",name1,age);
}