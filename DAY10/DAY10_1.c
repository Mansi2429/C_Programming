// pointer to pointer
#include<stdio.h>
int main() {
    int num1 = 25;
    int *ptr = &num1;
    int **p_ptr = &ptr;

    printf("num1 = %d\n", num1); //25
    printf("&num1 = %d\n", &num1); //100
    printf("ptr = %u\n", ptr); //100
    printf("p_ptr = %u\n", p_ptr); //500
    printf("*ptr = %d\n", *ptr); //25
    printf("**p_ptr = %d\n", **p_ptr);//25

    return 0;
}