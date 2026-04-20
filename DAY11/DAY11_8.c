//char array using pointer notation
#include<stdio.h>
int main() {
    char str[] = "sunbeam"; 
                //0123456
    printf("str[2] = %c\n",str[2]); //n array notation
    printf("*(str+2) = %c\n",*(str+2)); //n pointer notation
    printf("*(str+6)+2 = %c\n",*(str+6)+2); // o

    return 0;

}