//pointer arithmatic
#include<stdio.h>
int main() {
    int num1 = 25;
    int *ptr = &num1;
    printf("num1 = %d\n", num1); //25
    printf("&num1 = %u\n", &num1);//100
    printf("ptr = %u\n", ptr);//100
    ++*ptr; //value is incremented
    printf("num1 = %d\n", num1); //26
    printf("ptr = %u\n", ptr); //100

    int num2 = 30;
    int *ptr1 = &num2;
    printf("num2 = %d\n", num2);//30
    printf("&num2 = %u\n", &num2); //200
    printf("ptr1 = %u\n",ptr1);//200
    *ptr1++;  // pointer is incremented (so it gives garbage value)
    printf("num2 = %d\n", num2); //30
    printf("ptr1 = %u\n", ptr1); 

    return 0;

}
//ptr++ : pointer is incremented
//++ptr : pointer is incremented
//*ptr++ :pointer is incremented
//++*ptr : value is incremented
//(*ptr)++:  value is incremented
//++(*ptr):  value is incremented