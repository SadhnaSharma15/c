// Structures (also called structs) are a way to group several related variables into one place.
// Each variable in the structure is known as a member of the structure.
// Unlike an array, a structure can contain many different data types (int, float, char, etc.)
#include<stdio.h>
#include<string.h>
//user defined
// Create a structure called student
struct student{
   int roll;
   char name[100];
   float cgpa;
};
int main(){
    // Create a structure variable of myStructure called s1
    struct student s1;
    // Assign values to members of s1
        s1.roll=1;
        // s1.name="Sadhna";  string is passed as array and an array cannot be copied like this 
        strcpy(s1.name,"Sadhna");
        s1.cgpa=7.8;
    //     // Print values
        printf("Student details:\n");
    printf("Roll number: %d\n",s1.roll);
    printf("CGPA : %f\n",s1.cgpa);
    printf("Name : %s\n",s1.name);
    // other way that is prefered more
    struct student s1={1,"Sadhna",9.5};
    printf("Student details:\n");
     printf("Roll number: %d\n",s1.roll);
     printf("Name : %s\n",s1.name);
    printf("CGPA : %f\n",s1.cgpa);
    return 0;
}
//ques27
//why use structures:
//Saves us from creating too many variables
// Good data management/organization
