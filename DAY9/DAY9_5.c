// Assigning address of one type of variable to different type of pointer
#include<stdio.h>
int main() {
     int num1 = 500;
     char *ptr = &num1;

     printf("num1 = %d\n", num1); //500
     printf("*ptr = %d\n", *ptr); // -12  (getting from binary of 500)

     return 0;
}