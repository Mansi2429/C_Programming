//Size of structure
//pragma pack = 0, 2, 4, 6, 8
#include<stdio.h>
#pragma pack(1)
struct student
{
    int rollno; //1 1 1 1
    char name[20];//20 = 1's
    char grade;//1  
};

int main() {
    struct student s1;
    printf("sizeof struct = %u\n",sizeof(s1));
    printf("sizeof struct = %u\n",sizeof(struct student));//25

    return 0;
}