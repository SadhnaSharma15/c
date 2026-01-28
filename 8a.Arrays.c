#include<stdio.h>
int main(){
    int nums[5]={1,2,3,4,5};
    nums[2]=12; //Update Array Element
    printf("%d\n",nums[2]);
    // C Array Traversal
    // Array Traversal is the process in which we visit every element of the array in a specific order. For C array traversal, we use loops to iterate through each element of the array.
    int i;
    for(i=0;i<=4;i++){
        printf("%d\n",nums[i]); //will print complete array.
    }
    return 0;
}