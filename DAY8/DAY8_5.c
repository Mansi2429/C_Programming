// Recursion
// 5*4*3*2*1 = ?

#include<stdio.h>
int my_fact(int);
int main() {
    int n1 = 5;
    int result = my_fact(n1);
    printf("result = %d\n", result);
    return 0;

}
int my_fact(int num1) {
    if(num1==0) // base condition
    return 1;
    return num1*my_fact(num1-1); // recursive call
    
}