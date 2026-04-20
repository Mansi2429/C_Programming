//char and its ascii values
#include<stdio.h>
int main(){
    char ch1 = 'A', ch2 = 'Z';
    char ch3 = 'a', ch4 = 'z';
    char ch5 = '\n';

    printf("ASCII value of A to Z is %d to %d\n",ch1,ch2); //65 to 90
    printf("ASCII value of a to z is %d to %d\n",ch3,ch4); //97 to 122
    printf("ASCII value of A to Z is %d to %d\n",'A','Z'); //another way of 65 to 90
    printf("ASCII value of \\n is %d\n", '\n'); //10

    return 0;
}