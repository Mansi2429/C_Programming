// Operators: Assignment(binary), Comma(special type of operator)
//Comma with bracket

#include<stdio.h>
int main(){
    //int num1 = 25,26,27  //not allowed
     int num2;
     num2 = 25,26,27; //leftmost value will be assign to variable
     printf("num2 = %d\n",num2);

     int num3;
     num3 = (30,40,50);
     printf("num3 = %d\n",num3); //rightmost value will be assign to variable

     return 0;

}