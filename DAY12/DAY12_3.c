// string comparison
#include<stdio.h>
#include<string.h>
int main(){
    char str1[] = "sunbeam";
    char str2[] = "sunbeam";

  /*  if(str1 == str2){
        printf("strings are equal\n");
    }
    else{
        printf("strings are not equal\n"); //base address are not same
    }
        */
    int result = strcmp(str1 , str2);
    printf("result = %d\n", result);

    if(result == 0){
        printf("strings are equal\n");
    }
    else if(result > 0){
        printf("str1 is greater\n");
    }
    else {
        printf("str2 is greater\n");
    }
   return 0;

}
//strcmp : returns 0, 1, -1
//         0 = if strings are equal
//         1 = if string 1 is greater
//        -1 = if string 2 is greater