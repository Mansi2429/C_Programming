//Array with pointer notation
//base address = 100
#include<stdio.h>
int main(){
    int arr[5] = {11, 22, 33, 44, 55};
    printf("arr[2] = %d\n", arr[2]); //33 array notation
    printf("*(arr+2) = %d\n", *(arr+2)); //33 pointer notation (base address = 100)

    printf("arr[0] = %d\n", arr[0]); //11 array notation
    printf("*(arr+0) = %d\n", *(arr+0)); //11 pointer notation 

    printf("arr[3] = %d\n", arr[3]); //44 array notation
    printf("*(arr+3) = %d\n", *(arr+3)); //44 pointer notation

    printf("Array elements:\n");
    for(int i = 0; i < 5; i++){
        printf("%4d", *(arr+i)); //pointer notation
    }


}