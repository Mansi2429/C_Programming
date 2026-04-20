// return , goto
//goto exits nested loops instantly
//Only values before the jump are printed
//Remaining iterations are skipped

#include<stdio.h>
int main(){
    for(int i =1; i<=3; i++){
        for(int j=1; j<=3; j++){
            printf("%4d",i);
            if(j==3)
                goto END;
        }
    }
    END:
        printf("exited from the loop\n");
        return 0;
}
