// A multidimensional array is basically an array of arrays.
// A 2D array is also known as a matrix (a table of rows and columns).
// The first dimension represents the number of rows [2], while the second dimension represents the number of columns [3]
// NOTE:Remember that: Array indexes start with 0: [0] is the first element. [1] is the second element, etc.


#include<stdio.h>
// 2D Array
int main(){
    int age[2][3]={{1,2,3},{3,4,5}};  //two rows & three columns
    age[0][0]=12;//update value
    printf("%d",age[0][0]);
    return 0;
}