//Changing the state of variable using pointer
//Changing the value
#include<stdio.h>
int main() {
    int num1 = 50;
    int *ptr = &num1;

    printf("num1 = %d\n", num1);
    printf("&num1 = %u\n", &num1);
    printf("ptr = %u\n", ptr);
    printf("&ptr = %u\n", &ptr);
    
    *ptr = 60;
     printf("ptr = %u\n", *ptr);  //60
     printf("num1 = %d\n", num1); //60
}