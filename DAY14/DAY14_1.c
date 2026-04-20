//char pointer to array
#include<stdio.h>
int main(){
    char *ptr = "sunbeam";
    char *course[] = {"DAC","DMC","DBDA","DITTIS","DESD"};
    printf("course[1] = %s\n",course[1]);// DMC
    printf("course[3][2] = %c\n",course[3][2]); // T
    course[1][1] = 'A';
    printf("course[1] = %s\n",course[1]);// DAC // run time error
    printf("BYE\n");

    return 0;
}