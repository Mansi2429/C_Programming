//Pointer
//Pointer is a variable which stores the address of another variable.
#include<stdio.h>
int main() {
    int num1 = 25;
    int *ptr = &num1;
    printf("num1 = %d\n", num1); //25
    printf("&num1 = %d\n", &num1); //100 (address of num1 is same as value of ptr)
    printf("ptr = %u\n", ptr); //100
    printf("&ptr = %u\n", &ptr); //500

    return 0;


}