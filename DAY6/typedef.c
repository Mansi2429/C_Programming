#include <stdio.h>

int main()
{
    typedef unsigned int u_int;
    u_int num3 = 10;

    enum colours {red, orange, blue, black, pink, green}; // 0 1 2 3 4 5
    enum colours c1 = blue;

    typedef enum colours clr;
    clr c2 = green;

    printf("num3 = %u\n", num3);
    printf("c1 = %d\n", c1);
    printf("c2 = %d\n", c2);

    return 0;
}