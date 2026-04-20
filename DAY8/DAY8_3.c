// Static variable
/* storage : data section
   scope : block/program
   default value : zero
   life : block/program  */
#include <stdio.h>
void fun2();
int main()
{
    fun2();
    fun2();
    fun2();
    return 0;
}
void fun()
{
    int num1 = 10;
    printf("num1 = %d\n", num1); // 10,11,12
    num1++;
}
void fun2()
{
    static int num1 = 11;        // static line executed only once
    printf("num1 = %d\n", num1); // 11,11,11
    //num1++;
}