// Types of Pointers : Wild pointer , Null pointer , void pointer
#include<stdio.h>
int main() {
    int num1 = 25;
    char ch ='A';
    int *ptr; // WILD POINTER (stores random values or given or random address of pointers)
    int *ptr2 = NULL; // NUll POINTER '\0'= 0
    void *ptr3 = NULL; // VOID POINTER (includes any type of datatype like int, char, float)

    ptr3 = &num1;
    printf("num1 = %d\n", num1);
    printf("*ptr = %u\n",*(int *)ptr3); // typecasting due to void pointer (void to int) -> bcoz num1 is in int

    ptr3 = &ch;
    printf("ch = %c\n", ch); //1st way
    printf("*ptr3 = %c\n",*(char *)ptr3); //typecasting (void to char) 2nd way 

    return 0;


}