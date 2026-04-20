// Pass by Value
#include<stdio.h>
void swap(int n1 , int n2);
int main() {
    int num1 = 25 , num2 = 50;
    printf("Before swapping num1 = %d  num2 = %d\n", num1 , num2); // 25 50
    swap(num1 , num2);
    printf("After swapping num1 = %d  num2 = %d\n", num1 , num2); // 50 25 = expected answer
    return 0;
}

void swap(int n1 , int n2){
     int temp;
     temp = n1;
     n1 = n2;
     n2 = temp;
}