// Array is a pointer.
#include<stdio.h>
#include<string.h>
int main(){
    int arr[5]={12,3,14,15,16};
    int *ptr = arr;
int i;
int n = sizeof(arr) / sizeof(arr[0]);  //or can manually write i = 5 if the array size is fixed.
for (i = 0; i < n; i++) {
  //  printf("%d\n", *(ptr + i));  //the first method is using pointer
     // printf("%d\n", arr[i]);   //both return same output 
  //  add 1 to the second element i.e., if  i=3 after adding it becomes 4
    *(ptr + i) += 1;
    // arr[i] += 1;
}
printf("%d",*ptr+1);
}