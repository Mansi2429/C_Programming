// Loops: Do - while loop

/*#include<stdio.h>
int main(){
    int num1 = 3;
    while(num1>=5){
        printf("num1 = %d\n",num1);

    }
    return 0;
}
    */
//A do-while loop always executes at least once, even if the condition is false.
#include<stdio.h>
int main(){
    int num1 = 3;
    do{
        printf("num1 = %d\n",num1);
    }while(num1>=5); // (3>=5)
    //Since the condition is false, the loop stops immediately.
    //No further iterations occur.
    return 0;
}