// Function parameter execution
//++*ptr : value is incremented
#include<stdio.h>
int main(){
    int num1 = 10;
    int *ptr = &num1;

    printf("num1 = %d\n  ++*ptr = %d\n", num1 , ++*ptr); //11 11

    return 0;
}
/*
void addition(int num1, int num2, int num3){

}
addition(10,20,30)
*/