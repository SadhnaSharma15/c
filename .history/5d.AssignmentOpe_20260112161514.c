#include<stdio.h>
int main(){
// Assignment operators are used to assign values to variables.
// A list of all assignment operators:

// Operator         	Example         	Same As	
//     =	            x = 5	            x = 5	
//   +=	                x += 3	            x = x + 3	
//   -=                	x -= 3	            x = x - 3	
//   *=             	x *= 3	            x = x * 3	
//   /=	                x /= 3	            x = x / 3	
//   %=	                x %= 3	            x = x % 3	
//  &=	                x &= 3	            x = x & 3	
//  |=	                x |= 3	            x = x | 3	
//  ^=	                x ^= 3          	x = x ^ 3	
//  >>=	                x >>= 3         	x = x >> 3	
//  <<=	                x <<= 3	            x = x << 3
int a = 10;
int b=19;
a+=b;   //a=a+b
printf("%d\n",a);//29
a=b; 
printf("%d",a);//19
return 0;
}