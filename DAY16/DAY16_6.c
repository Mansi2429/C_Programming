// Copying 1 variable into another
#include<stdio.h>
struct student
{
     int rollno;
     char name[20];
     float marks;
};

int main(){
    struct student s1 = {1,"MANSI",50};
    struct student s2;
    s2=s1; //copies s1 data into s2
    printf("%d  %s  %.2f\n", s1.rollno , s1.name , s1.marks);
    printf("%d  %s  %.2f\n", s2.rollno , s2.name , s2.marks);
    return 0;
}