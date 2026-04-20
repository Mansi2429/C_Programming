// Char 2-D Array and size
#include<stdio.h>
int main(){
    char str[] = "sunbeam"; //1D array
    char depts[][50] = {"HR","sales","marketing","training"};
    printf("depts[1] = %s\n", depts[1]); //sales
    printf("depts[2][3] = %c\n", depts[2][3]); //array notation = k
    printf("*(*(depts+2)+3)= %c\n", *(*(depts+2)+3)); // pointer notation = k
    printf("*(*(depts+2)+3)+2= %c\n", *(*(depts+2)+3)+2); // k + 2 = m
    printf("size of(depts) = %u\n", sizeof(depts)); //200 (50 colmn * 4 dept)
    printf("size of (depts[1]) = %u\n", sizeof(depts[1])); //50
    printf("size of(depts[1][2]) = %u\n", sizeof(depts[1][2])); //1 = char size in bytes
    printf("size of (depts[7]) = %u\n", sizeof(depts[7])); //50
}