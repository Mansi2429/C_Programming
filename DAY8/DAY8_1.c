// storage classes : auto , register variables
/* Local
   storage : stack
   scope : block
   default value : garbage (random value)
   life : block  */

#include<stdio.h>
int main() {
     int num1 = 10;
     printf("num1 = %d\n", num1); //10
     register int num2 = 20;
     printf("num2 = %d\n", num2); //20
}
void fun(){
    // printf("num1 = %d\n", num1);
}
/* Register
   storage : cpu registers/stack
   scope : block
   default value : garbage (random value)
   life : block  */


