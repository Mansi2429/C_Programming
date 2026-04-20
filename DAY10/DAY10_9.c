//Scanf with array and pointer notation
#include<stdio.h>
int main(){
    int arr[5];
    printf("Enter the array elements :\n");
    for(int i = 0; i < 5; i++){
        //scanf("%d",arr[i]);
        scanf("%d",arr+i); //pointer notation
    }
    printf("array elements:\n");
    for(int i = 0; i<5; i++){
        // printf("%4d",arr[i]);
        printf("%4d",*(arr+i)); // pointer notation

    }
    return 0; 
}