// Arrays basic Declaration , Initialization , Printing

#include<stdio.h>
int main() {
    int arr[5]; //Declaration
    arr[0] = 10;
    arr[1] = 20;
    arr[2] = 30;
    printf("arr[0] = %d\n arr[1] = %d\n", arr[0] , arr[1]);
    int arr2[5] = {11,22,33,44,55};
    int arr3[7] = {11,22,33,44,55}; //partial initialization
    //int arr4[]; ---error
    int arr4[] = {11,22,33,44,55};

    printf("array elements:\n");
    for(int i = 0; i < 5; i++){
        printf("%4d",arr2[i]);
    }

    return 0;
}