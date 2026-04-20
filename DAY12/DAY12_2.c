// RO data section (READ ONLY)
#include <stdio.h>
int main()
{
    char str[] = "sunbeam";
    char *ptr = "sunbeam";
    printf("str = %s\n", str); // sunbeam
    str[3] = 'B';              //*(str+3)
    printf("str = %s\n", str); // sunBeam
    ptr[3] = 'B';
    printf("ptr = %s\n", ptr); //this is not works bcoz address of ptr is in integers (%u)
    printf("wake up\n");

    return 0;
}