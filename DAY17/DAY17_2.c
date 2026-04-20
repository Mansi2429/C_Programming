//Union
//A union stores all members in the same memory location
//Memory size =  union take size of the largest member 
//int = 4 bytes , char = 1 bytes
#include<stdio.h>
union test{
    int num1;
    char ch;
};
int main(){
    union test t1;
    printf("sizeof union = %d\n",sizeof(t1));//4 bytes
    t1.num1 = 25;
    printf("num1 = %d\n",t1.num1);//25
    t1.ch = 'A';
    printf("ch = %c\n",t1.ch);//A
    printf("num1 = %d\n",t1.num1);//65
}