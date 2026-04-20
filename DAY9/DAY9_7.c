// Pass By Address
//swapping is done with the help of pointer

#include<stdio.h>
void swap(int *ptr1 , int *ptr2);
int main() {
    int num1 = 25, num2 = 50;
    printf("Before Swapping num1 = %d  num2 = %d\n", num1 , num2); // 25 50
    swap(&num1 , &num2);
    printf("After Swapping num1 = %d  num2 = %d\n", num1 , num2); // 50 25
    return 0;

}
void swap(int *ptr1 , int *ptr2){
     int temp;
     temp = *ptr1; // go right to left
    *ptr1 = *ptr2; 
    *ptr2 = temp;
}