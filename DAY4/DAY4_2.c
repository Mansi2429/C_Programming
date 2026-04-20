// /*Relational Opearators:  <   >  <=   >=    ==   !=
//  Binary operators
// Operator return 0(false) or 1(true) */

#include<stdio.h>
int main(){
     int num1 = 25;
     int num2 = 50;

      printf("< : num1 < num2 = %d\n",num1 < num2); // 1
      printf("> : num1 > num2 = %d\n",num1 > num2); // 0
      printf("<= : num1 <= num2 = %d\n",num1 <= num2); // 1
      printf(">= : num1 >= num2 = %d\n",num1 >= num2); // 0
      printf("== : num1 == num2 = %d\n",num1 == num2); // 0
      printf("!= : num1 != num2 = %d\n",num1 != num2);// 1

      return 0;

}