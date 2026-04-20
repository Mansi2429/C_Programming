// Array Syntaxes
#include<stdio.h>
int main() {
    int arr[5] = {11,22,33,44,55};
    char str[] = "sunbeam";

    printf("arr[2] = %d\n",arr[2]); //33
    printf("2[arr] = %d\n",2[arr]); //33 ---2nd way

    printf("str[4] = %c\n",str[4]); //e
    printf("4[str] = %c\n",4[str]); //e ---2nd way
}