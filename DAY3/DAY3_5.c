//width specifier
#include<stdio.h>
int main(){

    int num1 = 25;
    printf("num1 = %d\n",num1); // ...25 Right Justified
    printf("num1 = %-5d\n",num1);// 25...Left Justified
    printf("Hi\n");

    float fvar = 3.5f;
    printf("fvar =%6.3f\n",fvar);// .3.500
    printf("fvar =%-6.3f\n",fvar);// 3.500.
    printf("Bye\n");

    return 0;
}