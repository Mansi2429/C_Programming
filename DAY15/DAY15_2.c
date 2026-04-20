//Macros : functions
#include<stdio.h>
#define sqr(x) x*x
#define sqr1(x) (x)*(x)
#define swap(a,b) int temp = a; a = b; b = temp
#define swap1(a,b,type) type temp = a; a = b; b = temp

int main(){

    printf("square = %d\n", sqr(5)); //25     5*5 = 25
    printf("square = %d\n", sqr(5+3)); //23   5+3*5+3 = 5+15+3 = 23
    printf("square = %d\n", sqr1(5+3)); //64  (5+3)*(5+3) = 8 * 8 = 64

    int num1 = 25 , num2 = 50;
    printf("Before swapping num1 = %d  num2 = %d\n", num1 , num2);
    //swap(num1,num2);
    swap1(num1,num2,int); //2nd way for swapping
    printf("After swapping num1 = %d num2 = %d\n", num1, num2);

    return 0;

}