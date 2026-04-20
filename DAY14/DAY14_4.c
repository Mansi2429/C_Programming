//Calloc,Realloc
#include<stdio.h>
#include<stdlib.h>
int main(){
    int *ptr = (int*)calloc(sizeof(int),5);
    if(ptr == NULL){
        printf("memory is not allocated\n");
    }
    else {
        printf("array elements:\n");
        for(int i= 0; i<5; i++){
            ptr[i] = i+10; // ptr[0] = 0+10 = 10 , ptr[1] = 11, 
            // 10,11,12,13,14
        }
    }

    printf("array elements:\n");
    for(int i= 0; i<5; i++){
        printf("%4d",ptr[i]); // *(ptr+i)
    }
    ptr = (int*)realloc(ptr,sizeof(int)*7);
    ptr[5] = 15; // *(ptr+5) = *(100+5*4) = *120
    ptr[6] = 16; // *(ptr+6) = *(100+6*4) = *124

    printf("\nArray elements after realloc\n");
    for(int i=0; i<7; i++){
        printf("%4d",ptr[i]);
    }
    free(ptr);
    ptr = NULL;



}