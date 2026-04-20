//size of array and array index
#include<stdio.h>
int main() {
    int arr[5] = {11,22,33,44,55};
    int arr2[7] = {11,22,33,44,55};
    int length = sizeof(arr)/sizeof(arr[0]); //  20/4 
    printf("length of arr = %d\n", length); //5
    printf("size of arr = %u\n", sizeof(arr)); //20 (int size 4 * array size 5)
    printf("size of arr2 = %u\n", sizeof(arr2)); //28 (int size 4 * array size 7)
    printf("size of arr[0] = %u\n", sizeof(arr[0])); //4 (int size 4 bytes)

    return 0;

}