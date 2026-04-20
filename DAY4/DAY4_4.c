// Increment and Decrement opeartor (unary operator)
// preincrement 
// postincrement
// predecrement
// postdecrement
#include<stdio.h>
int main(){
     int num1 = 25;
     int num2 = 50;


     int res = ++num1; // preincrement
     printf("res = %d num1 = %d\n", res , num1); // 26 26

     res = num2++; // postincrement 
     printf("res = %d num2 = %d\n", res , num2); // 50 51

     res = --num1; // predecrement 
     printf("res = %d num1 = %d\n", res , num1); // 25 25

     res = num2--; //postdecrement
     printf("res = %d num1 = %d\n", res , num2); // 51 50

     return 0;

}