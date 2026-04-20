//Typecasting : Upcasting and Downcasting.
#include<stdio.h>
int main(){
    //float fvar = 5/3;
    float fvar = (float)5/3; // 5.0/3.0  Upcasting
    printf("fvar = %.2f\n",fvar); // 1.67

    int num1 = 3.5;  //Downcasting
    printf("num1 = %d\n",num1);

    return 0;

}