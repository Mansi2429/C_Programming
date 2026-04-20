// Anonamous enum
// enum without name
// enum  values by default starts with 0

#include<stdio.h>
int main(){
    enum {one, two, three, four, five, six}e1; // Anonamous enum, e1 is a variable
         // 0    1   2      3    4     5
    e1 = two;

    enum {sales, training, marketing, HR, finance}d3,d4; // d3,d4 variables
    typedef enum {apti, Cprog, Ds, cpp}depts,dts; // alias
    depts d1; // d1 is variable
    dts d2;

    printf("e1 = %d\n", e1);

    return 0;

}