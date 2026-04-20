// Types of errors : Compiler, Linker, Runtime, Logical Errors
#include<stdio.h>
int main(){
    printf("hello!\n"); // if ; is missing compiler give error
    printf("GOOD MORNING\n");// if Print linker will give you error

    //int num1 = 10/0;// run time error
    printf("HI\n");
    //printf("num1 = %d\n",num1);

    int num1 = 20;
    int num2 = 10;
    int sum = num1 - num2; // logical error
    printf("sum = %d\n",sum);
    return 0;

}