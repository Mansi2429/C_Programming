//scanf and gets
//instead of scanf we use gets
#include<stdio.h>
int main() {
    char str[30];
    printf("Enter the string: \n");
    //scanf("%s",&str);
    //scanf("%s",str);
    gets(str);

    printf("str = %s",str);

    return 0;
}