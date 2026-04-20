// Typedef
// another name is given to the predefined and userdefined data types

#include<stdio.h>
int main(){
    unsigned int num1;
    unsigned int num2;

    typedef unsigned int u_int; 
    // unsigned int = original data type
    //u_int = alias (new name)
    u_int num3;
    u_int num4;
    unsigned int num5; 
    

    enum colours{red,orange,blue,black,pink,green}; // 0 1 2 3 4 5 
    //enum values by default starts with 0
    enum colours c1 = orange;// c1 is a variable
     
    typedef enum colours clr; // clr is a another name of an enum colours
    clr c2 = pink;

    printf("c1 = %d\n", c1);
    printf("c2 = %d\n", c2);


  return 0;
}
