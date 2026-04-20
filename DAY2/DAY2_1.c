
#include<stdio.h>
int main(){
 int num1 = 25;
 char ch = 'A';
 float fvar = 1.2;
 double dvar = 3.5;

printf("size of num1 =  %d\n",sizeof(num1)); //4
printf("size of int =  %d\n",sizeof(int));   //4

printf("size of ch =  %d\n",sizeof(ch)); //1
printf("size of fvar =  %d\n",sizeof(fvar)); //4
printf("size of dvar =  %d\n",sizeof(dvar)); //8

printf("size of 'A' =  %d\n",sizeof('A')); //4
printf("size of 1.2 =  %d\n",sizeof(1.2f)); //4
printf("size of num1 + dvar =  %d\n",sizeof(num1+dvar)); //8
//int + double = double
//double + double

return 0;

}