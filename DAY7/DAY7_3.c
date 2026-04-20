// jump statements : Break

#include<stdio.h>
int main(){
    int i = 1;
    while(i<10){ // (1<10) so loop starts bcoz condition is true
        printf("i = %d\n", i); // 1 2 3 4 5 6 7 8 9
        if(i==5)
            break; // 1 2 3 4 5
        i++; //i++ is not executed after break.
    }
}