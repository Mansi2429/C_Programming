// Loops: While loop
// Entry control loops
//      * while loop
//      * for loop
// Exit control loops
//      * do while loop

/* #include<stdio.h>
   int main(){
      int i = 1; // loop var initialization
        while(i <= 10){ // condition
          printf("i = %d\n",i); // execute instructions
          i++; // modification
    }
    return 0;
}
*/
#include<stdio.h>
int main(){
    int num;
    printf("Enter the value of num\n");
    scanf("%d",&num);

    int i = 1;
    while(i <= 10){
        printf("%d * %d = %d\n", num, i, num*i);
        i++;
    }
    return 0;
}