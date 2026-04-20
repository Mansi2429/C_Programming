// Macros : #, ##
#include<stdio.h>
#define print(a,b) printf(#a "=%d  " #b "=%d",num1,num2)
#define demo(a,b) printf("\n%d",a##b)
int main(){
    int num1 = 25, num2 = 50;
    //printf("num1 = %d num2 = %d\n",num1,num2);
    print(num1,num2);

    int basic = 10000 ,sal= 20000 , basicsal = 50000;
    demo(basic,sal); 

}