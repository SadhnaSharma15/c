#include<stdio.h>
int main(){
    //* Size of Array
    //& The size of the array refers to the number of elements that can be stored in the array. The array does not contain the information about its size but we can extract the size using sizeof() operator.
    // NOTE:The sizeof operator returns the size in bytes.
    int arr[]={12,12,13,14,15};   //4*5=20
    printf("%d\n",sizeof(arr));
    //if you want to know the exact size use this formula:
    // sizeof(arr) / sizeof(arr[0])
    int length=sizeof(arr)/sizeof(arr[0]);
    printf("%d",length);
    return 0;
}

// int type is usually 4 bytes, so from the example above, 4 x 5 (4 bytes x 5 elements) = 20 bytes.

// ques13