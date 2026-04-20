// for loop valid syntaxes
#include<stdio.h>
int main(){
    for(int i =1; i<=10; i++){ // 1st way of writing the for loop
       // instructions
    }

    int i =1;
    for(; i<=10; i++){ // 2nd way
       // instructions
   }

   int i=1;
   for(;i<=10;){ // 3rd way
      // instructions
      i++;
   }
   
   int i =1;
   for(; ;){
      // instructions // infinite loop
   }
   return 0;
}