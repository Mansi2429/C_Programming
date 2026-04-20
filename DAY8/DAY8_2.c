// Global variable , Extern(keyword)
/* storage : data section
   scope : through out the program
   default value : zero
   life : through out the program  */

   #include<stdio.h>
   void fun();
   int num1;
   extern int num2; 
   int main(){
       int num1 = 10;
       printf("num1 in main = %d\n", num1); //0 = garbage/random value
       printf("num2 = %d\n", num2); // the value of num2 is not given in this block so that's reason we used extern then it moves to whole program
       fun();
       return 0;    
   }
   int num2 = 25;
   void fun() {
        num1 = num1+2; // (0+2)
        printf("num1 in fun = %d\n", num1);
   }
   