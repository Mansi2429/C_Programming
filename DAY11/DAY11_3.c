//const pointer
//const can't changes the value it remains as it is
#include<stdio.h>
int main(){
    const float PI = 3.14;
    //float const PI = 3.14; 

    const float * const fptr = &PI;
    //float const *fptr = &PI
    
    printf("PI = %.2f\n", PI);//3.14
    
    float fvar = 10.2;
    //fptr = &fvar;


   // *fptr = 2.14;
    //PI = 2.14;
    

    return 0;
}
/*
   const int num1 = 25;
   int const num1 = 25;    value is constant

   const int *ptr = &num1; 
   int const *ptr = &num1;  pointer can not change the value

   const int * const ptr = &num1; pointer can not change the value , pointer can not point to the another variable

*/

