// pointer arithmetic
#include <stdio.h>
int main()
{
    int num1 = 10;
    int *ptr = &num1;
    printf("num1 = %d\n", num1);   // 25
    printf("&num1 = %u\n", &num1); // 100
    printf("ptr = %u\n", ptr);     // 100
    ptr++;                         // 100 +1 = 101  (this is not going to block bcoz ptr already moves to print)
    printf("ptr = %u\n", ptr);     // 104  (int size= 4 bytes)

    char ch = 'A';
    char *ptr1 = &ch;
    printf("ch = %c\n", ch);     // A
    printf("&num1 = %u\n", &ch); // 200
    printf("ptr = %u\n", ptr1);  // 200
    ptr1++; //(this is not going to block bcoz ptr1 already moves to print)
    printf("ptr1 = %u\n", ptr1); // 201 (char size = 1 bytes)
 
    return 0;
}