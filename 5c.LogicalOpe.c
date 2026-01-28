#include<stdio.h>
int main(){
// Logical operators are used to determine the logic between variables or values, by combining multiple conditions:
// Operator	Name	Example	            Description
//   && 	AND	    x < 5 &&  x < 10	Returns 1 if both statements are true	
//  || 	    OR	    x < 5 || x < 4	    Returns 1 if one of the statements is true	
//   !  	NOT	    !(x < 5 && x < 10)	Reverse the result, returns 0 if the result is 1
// eg 1
int x=4;
printf("%d\n",x<5 && x<10);//1

//eg 2
int y =10;
printf("%d\n",y<5 || y<4);//0

//eg 3
int z = -12;
printf("%d",!(z < 5 && z > 10 ));//1
return 0;
}