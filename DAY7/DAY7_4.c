//continue statement
//The continue statement skips the current iteration of the loop.
#include<stdio.h>
int main(){
    for(int i =1; i<=10; i++){
        if(i%2 == 0) 
         continue;
        printf("%4d",i); //4 spaces (right-aligned)
    }
    return 0;
}
/* i % 2 == 0 checks if i is even. 2 4 6 8
   If true → continue skips printf.
   So only odd numbers are printed.  1 3 5 7 9 */