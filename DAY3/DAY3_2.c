//value out of range
#include<stdio.h>
int main(){
    char ch1 ='A'; //-128 to 127
    char ch2 = 'B';

    unsigned char sum = 'A' + 'B'; //131
    printf("sum = %u\n",sum); //131

    signed char ch3 = 500; //0 to 255
    printf("ch3 = %d\n",ch3);

    return 0;
}
