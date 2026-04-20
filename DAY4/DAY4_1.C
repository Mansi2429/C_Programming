// Short hand operators: +=  -=  *=  /=   %=
// Binary operator

#include<stdio.h>
int main(){
 int num1 = 40;
 int num2 = 20;

 printf("Before Operation num1 = %d num2 = %d\n", num1, num2); //40 20
 num1 += num2;   // num1 = num1 + num2 : num1 = 40 + 20 = 60

 printf("After Operation num1 = %d num2 = %d\n", num1, num2); // 60 20

 num1 -= num2; // num1 = num1 - num2 : num1 = 60 - 20 = 40
 printf("num1 = %d  num2 = %d\n ", num1 , num2); // 40 20

 num1 *= num2; // num1 = num1 * num2 : num1 = 40 * 20 = 800
 printf("num1 = %d  num2 =%d\n ", num1 , num2); // 800 20

 num1 /= num2; // num1 = num1 / num2 : num1 = 800 / 20 = 40
 printf("num1 = %d  num2 = %d\n ", num1 , num2); //40 20

 num1 %= num2; // num1 = num1 % num2 : num1 = 40 % 20 = 0
 printf("num1 = %d  num2 = %d\n ", num1 , num2); // 0 20

 // these are not short hand operators
  num1 = 20;  num2 = 10;
  num1 =+ num2; // num1 = +num2
  printf("num1 = %d  num2 = %d\n ", num1 , num2); // 10 10

  num1 =- num2; //num1 = -num2
  printf("num1 = %d  num2 = %d\n ", num1 , num2); // -10 10

  // num1 =* num2; gives error

 return 0;

}