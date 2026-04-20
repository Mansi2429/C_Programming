//bitfields
#include<stdio.h>
#pragma pack(1)
int main(){
    struct person{
        char name[20]; // 1 * 20 = 20 bytes
        unsigned int age:6; // 6 + 1 = 7 bits so , 8 bits = 1 byte
        signed int gender:1;
        char floor; //1 byte

    };

    struct person p1;
    printf("sizeof struct person: %d\n", sizeof(p1));
}