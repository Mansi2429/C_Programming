// PASSING 2-D ARRAY TO FUNCTION
//array always starts with 0
void accept_array(int arr[3][3]);
void print_array(int arr[3][3]);
#include<stdio.h>
int main(){
    int arr[3][3];
    accept_array(arr);
    print_array(arr);
    return 0;
}
void accept_array(int arr[3][3]){
    printf("enter the array elements:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
            scanf("%d", &arr[i][j]);
        }
    }
}
void print_array(int arr[3][3]){
    printf(" the array elements:\n");
    for(int i=0; i<3; i++){
        for(int j=0; j<3; j++){
           printf("%4d", arr[i][j]);
        }
        printf("\n");
    }
}
