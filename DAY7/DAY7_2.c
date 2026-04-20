// do while with switch case
//switch case
#include<stdio.h>
#include<stdlib.h>
int main(){

    int num1 , num2 , choice;
    printf("Enter the values of num1 and num2: \n");
    scanf("%d%d",&num1 ,&num2);
do{
    printf("1.addition\n2.substraction\n3.multiplication\n4.division\n");
    printf("Enter your choice:\n");
    scanf("%d",&choice);

    switch(choice){
         
        case 1:
            printf("addition = %d\n", num1+num2);
            break; // break is jump statement which will help our to jump out from the block
        
        case 2:
            printf("substraction = %d\n", num1-num2);
            break;
        
        case 3:
            printf("multiplication = %d\n", num1*num2);
            break;
        
        case 4:
            printf("division = %d\n", num1/num2);
            break;
        
        case 0:
            exit(0);
        
        default :
            printf("Invalid choice\n");
    
    }
 } while(choice!=0);

    return 0;
}