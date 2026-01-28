// To loop through a multi-dimensional array, you need one loop for each of the array's dimensions.

#include<stdio.h>
int main(){
    int arr[2][3]={{1,2,3},{4,5,6}};
    // looping over array
    int i;
    int j;
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            printf("%d\n",arr[i][j]);
        }
    }
    return 0;
}