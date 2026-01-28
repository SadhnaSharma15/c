// Passing Struct  to Functions
#include<stdio.h>
#include<string.h>
 struct student {
 char name[100];
 int roll;
 float cgpa;
 };

void printInfo(struct student s1);

int main(){
    struct student s1;
    strcpy(s1.name,"Sandhya");
    s1.roll=12;
    s1.cgpa=6.5;
//      printf("student info : \n");
//  printf("name = %s\n", s1.name);
//  printf("roll no = %d\n", s1.roll);

printInfo(s1);
}
 void printInfo(struct student s1) {
 printf("student info : \n");
 printf("name = %s\n", s1.name);
 printf("roll no = %d\n", s1.roll);
 printf("cgpa = %f\n", s1.cgpa);
 //change
  s1.roll = 1660;
  //but it won't be reflected to the main function
 //as structures are passed by value
 }
//  #include <stdio.h>

// struct student {
//     char name[100];
//     int  roll;
//     float cgpa;
// };

// void printInfo(struct student *s1);  // notice pointer parameter

// int main(){
//     struct student s1;

//     // initialise s1
//     printf("Enter student info:\n");
//     printf("name = ");
//     scanf("%s", s1.name);
//     printf("roll no = ");
//     scanf("%d", &s1.roll);
//     printf("cgpa = ");
//     scanf("%f", &s1.cgpa);
//     printInfo(&s1);  // pass address (&s1)

//     printf("After printInfo call: roll = %d, cgpa = %f\n", s1.roll, s1.cgpa);
//     return 0;
// }

// void printInfo(struct student *s1) {
//     printf("student info : \n");
//     printf("name = %s\n", s1->name);
//     printf("roll no = %d\n", s1->roll);
//     printf("cgpa = %f\n", s1->cgpa);

//     // change values and these will reflect in main
//     s1->roll = 1660;
//     s1->cgpa = 9.5;
// }
