//Const keyword
//const can't changes the value it remains as it is
#include<stdio.h>
int main(){
    const float PI = 3.14;
    float *fptr = &PI;
    //float const PI = 3.14;
    printf("PI = %.2f\n",PI);//3.14

    *fptr = 2.14;
     //PI = 2.14;
     printf("PI = %.2f\n",PI);//2.14

     return 0;
}