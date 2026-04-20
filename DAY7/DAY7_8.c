// Function : without arguments and without return type
#include<stdio.h>
int substraction(int , int);
void addition(); //void = returns nothing
int main(){
     int n1 = 20 , n2 = 10;
     int result = substraction(n1,n2);
     printf("result = %d\n", result);

     addition();
     addition();
     addition();

}
 int substraction(int num1 , int num2){
     int result = num1 - num2;
     return result;
 }

 void addition(){
    int num1 , num2;
    printf("Enter the values of num1 and num2\n");
    scanf("%d%d", &num1 , &num2);

    int result = num1 + num2;
    printf("result = %d\n", result);
 }