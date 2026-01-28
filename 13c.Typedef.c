// typedef keyword
#include<stdio.h>
typedef struct  detailsofCSEStudents{   //can give name here or just typedef struct 
    int rollnum;
    char class[5];
    char name[10];
}CSE ;//nickname/alias of structure detailsofCSEStudents
int main(){
CSE s1={1,"10th","Ritika"};
printf("%s",s1.class);
}