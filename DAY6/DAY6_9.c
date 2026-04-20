// Nested for loop

#include<stdio.h>
int main(){
    int i,j;
    for(i = 1; i<=5; i++){  // outer rows (i)
        for(j=1; j<=i; j++){ // prints numbers from 1 to i (j)
            printf("%4d",j);
        }
        printf("\n");
    }
    return 0;
}



