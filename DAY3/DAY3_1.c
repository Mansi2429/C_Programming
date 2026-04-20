//signed unsigned variables(Type Modifiers)
//ranges : limits
#include<stdio.h>
#include<limits.h>
int main(){
    int num1 = 10;
    // It can accept both positive and negative numbers
    // signed is a keyword (optional)
    // by default all variables are signed 

    unsigned int num2 = 10;
    // It can accept only positive numbers

    printf("range of signed int is %d to %d", INT_MIN, INT_MAX);
    
    return 0;
}