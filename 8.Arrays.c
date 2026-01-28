// An array in C is a fixed-size collection of similar data items.
// Items are stored in contiguous memory locations.
// Can be used to store the collection of primitive data types such as int, char, float, etc., as well as derived and user-defined data types such as pointers, structures, etc.
// ~all elements in an array must be of the same data type.
#include<stdio.h>
int main(){
    //simple array :
    int marks[]={89,90,32};
    printf("Marks : %d,%d,%d",marks[0],marks[1],marks[2]);
    // Storing value input from user in Array
    int Marks[3];  //size is required .
    printf("Enter Marks of subject 1:");
    scanf("%d",&Marks[0]);
    printf("Enter Marks of subject 2:");
    scanf("%d",&Marks[1]);
    printf("Enter Marks of subject 3:");
    scanf("%d",&Marks[2]);
    printf("Marks of all subjects: Subject 1:%d , Subject 2 : %d , Subject 3: %d",Marks[0],Marks[1],Marks[2]);
    
    return 0;
}

// ques12