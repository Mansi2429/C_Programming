// char array
#include <stdio.h>
int main()
{
    char str[5] = {'A', 'B', 'C', 'D', 'E'}; // char array
    char str2[5] = {'A', 'B', 'C', '\0'};    // string '\0'
    char str3[] = "POOJA";                   // char array
    char str4[5] = "PUNE";                   // string
    // char str[]; ---error
    char str5[] = "SUNBEAM";                           // string
    char str6[] = {'S', 'U', 'N', 'B', 'E', 'A', 'M'}; // char array

    printf("str2 = %s\n", str2); // ABC
    printf("str4 = %s\n", str4); // PUNE
    printf("str3 = %s\n", str3); // gives garbage value after printing str3

    printf("string: \n");
    for (int i = 0; i < 7; i++)
    {
        printf("%c", str6[i]);
    }
    return 0;
}