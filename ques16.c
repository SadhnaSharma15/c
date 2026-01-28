// Write a function that prints Namaste if user is Indian and Bonjour if user is French.
#include<stdio.h>

void indian();
void french();

int main(){
    char nationality;
    printf("Write \"i\" if indian or \"f\" if french ");
    scanf("%c",&nationality);
    if(nationality=='i'){
        indian();
    }
    else{
        french();
    }
    return 0;

}
void indian(){
    printf("Namaste");
}
void french(){
    printf("Bonjour");
}