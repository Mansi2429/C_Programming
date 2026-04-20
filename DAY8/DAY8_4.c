// static variable declaration
//default value : zero
#include<stdio.h>
void fun();
int main() {
    fun();
    fun();
    fun();
    return 0;
}
void fun() {
    static int num1; // initialized only once
    //num1 = 10;
    printf("num1 = %d\n", num1); // 0  ,2  ,4  // 10 , 12 , 14
    num1 = num1 + 2;
    
}