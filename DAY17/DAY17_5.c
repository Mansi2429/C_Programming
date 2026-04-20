// gets fputs and fgets
//fputs() 👉 You send data to file ->  works on -> file to string -> return type int
//fgets() 👉 You take data from file -> works on -> string to file -> return type char
#include<stdio.h>
int main(){
    FILE *ptr = fopen("sun.txt","w");
    char str[100];
    gets(str);
    fputs(str,ptr);
    printf("data entered in the file\n");
    fclose(ptr);

    ptr = fopen("sun.txt","r");
    char info[100];
    fgets(info,100,ptr);
    printf("%s",info);

}
