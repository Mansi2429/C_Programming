//Arithmetic Operators : + - * / %
//Arithmetic also known as Binary Operators
#include<stdio.h>
int main(){
    int num1 = 20;
    int num2 = 10;
    int res = num1 + num2;
    printf("res = %d\n",res);
    printf("%d + %d = %d\n",num1,num2,num1+num2);
    printf("%d - %d = %d\n",num1,num2,num1-num2);
    printf("%d * %d = %d\n",num1,num2,num1*num2);
    printf("%d / %d = %d\n",num1,num2,num1/num2);
    printf("%d %% %d = %d\n",num1,num2,num1%num2);

    return 0;
}