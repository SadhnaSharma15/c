
#include<stdio.h>
int area_or_perimeter(int l , int w) {
  // code away..
  if(l==w){
    printf("area of sqaure%d",l*w);
  }
  else {
    printf("perimeter of rectangle%d",2*(l+w));
  }
}
int main(){
  area_or_perimeter(12,12);
  area_or_perimeter(12,1);

  return 0;
}