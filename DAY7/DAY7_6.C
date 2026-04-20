// Function : with parameters without return type
/*  10 + 20
    30 + 40
    50 + 60
    
    return type function_name(input parameters)
*/

#include<stdio.h>
void addition(int , int); //declaration //void = returns nothing
int main(){
    addition(20,30); // actual arguments
    addition(50,60);
    addition(40,40);
    return 0;
}
void addition(int num1 , int num2){ //formal arguments
    int result = num1 + num2;
    printf("result = %d\n", result);
}