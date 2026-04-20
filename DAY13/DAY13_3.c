// pointer notation in 2-D Array
//int size = 4 bytes
#include<stdio.h>
int main(){
    int arr[3][3] = {11,22,33,44,55,66,77,88,99};
    printf("arr[1][2] = %d\n", arr[1][2]); // 66 array notation
    printf("*(*(arr+1)+2) = %d\n", *(*(arr+1)+2)); // 66 pointer notation

    printf("arr[2][2] = %d\n", arr[2][2]); // 99 array notation
    printf("*(*(arr+2)+2) = %d\n", *(*(arr+2)+2)); // 99 pointer notation

    printf("arr[0][2] = %d\n", arr[0][2]); // 33 array notation
    printf("*(*(arr+0)+2 = %d\n", *(*(arr+0)+2)); // 33 pointer notation
}
