#include<stdio.h>
int main(){
    // The break statement is used to terminate the loop statement.
    int i ;
    for(i=0;i<=10;i++){
        if(i==3){break;}
        printf("%d\n",i);
    }
    printf("continue statement\n");
    int j;
    for(j=0;j<=5;j++){
        if(j==2){continue;}
        printf("%d\n",j);
    }
    return 0;
}
