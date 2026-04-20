
#include<stdio.h>
int main(){
    int num1,num2;
    char ch;

    printf("Enter the values of num1 , num2\n");
    scanf("%d%d",&num1,&num2);

    printf("Enter the value of ch\n");
    scanf("%*c%c",&ch);

    printf("num1 = %d num2 = %d\n",num1,num2);
    printf("ch = %d ch = %c\n",ch,ch);  //%d prints ascii value of ch and %c prints character

    return 0;
}