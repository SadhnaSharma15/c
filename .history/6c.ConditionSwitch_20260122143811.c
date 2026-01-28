#include<stdio.h>
int main(){
    // Instead of writing many if..else statements, you can use the switch statement.
    // The switch statement selects one of many code blocks to be executed:

    //~ NOTE :Note: The default keyword must be used as the last statement in the switch, and it does not need a break.
    int day=3;
    // printf("enter day no. from 1-7 :");
    // scanf("%d",&day);
    switch(day){
        case 1:printf("Today is Monday");
        break;
        case 2:
        printf("Today is Tuesday");
        break;
        case 3:
        printf("Today is Wednesday");
        break;
        case 4:
        printf("Today is Thursday");
        break;
        case 5:
        printf("Today is Friday");
        break;
        case 6:
        printf("Today is Saturday");
        break;
        case 7:
        printf("Today is Sunday");
        break;
        default:
        printf("Wrong Input");
        break;
    }
    printf("\nThank You");
    return 0;

}