// Number guessing game in C++
#include<stdio.h>
#include<time.h>
#include<stdlib.h>

int main(){
    int random,guessed_num;
    int no_of_guess=0;
    srand(time(NULL));
    printf("Welcome!!Guess the number!!!\n");
    random=rand()%100+1;  //for generating number between 1-100
    printf("Enter any number between 1-100....");
    do{
       
        scanf("%d",&guessed_num);
        no_of_guess++;

       
        if(guessed_num<random){
            printf("Guess a larger number\n");
        }
        else if(guessed_num>random){
            printf("Guess a smaller number....\n");
        }
        else{
            printf("\nCongratulations,you guessed it right in %d attempts!!!\n",no_of_guess);
        }
    }
   
    while(guessed_num!=random);
     printf("BYEBYE...\n");
    printf("\nTHANKS FOR PLAYING GUESS RANDOM NUMBER");
}