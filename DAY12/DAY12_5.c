//predefined string functions
//strlen, strcmp, strcpy, strchr, strstr, strrev, strlwr, strupr, strcat, strncat
#include<stdio.h>
#include<string.h>
int main(){
    char str1[] = "Sunbeam Info";
    char str2[30];

    printf("length of str1 = %u\n",strlen(str1)); //12 = strlength (so wide space calculates,no null value calculates) 13 = sizeof (null values is also calculated)
    //strcpy : copies the string
    strcpy(str2 , str1);
    printf("str1 = %s\n",str1);
    printf("str2 = %s\n",str2);
    
    //strchr : finds the char in the string
    char ch = 'z';
    char *ptr = strchr(str1 , ch);
    if(ptr == NULL){
        printf("char is not found\n"); // Z is not present in str1
    }
    else{
        printf("char is found at the %d index",ptr-str1);
    }

    //strstr :finds the string
    ptr = strstr(str1,"beam");
    if(ptr == ch){
        printf("string is not found\n");
    }
    else {
        printf("string is found at the %d index\n",ptr-str1); // only the 'b' letters index no. is calcultes (3rs index)
    }
     
    printf("string reverse = %s\n", strrev(str1)); // 0fnI maebnuS
    printf("string reverse = %s\n", strrev(str1)); // Sunbeam Info
    printf("string lower = %s\n", strlwr(str1)); //sunbeam info
    printf("string upper = %s\n", strupr(str1)); //SUNBEAM INFO
    printf("string conct = %s\n", strcat(str1 , str2));//combines str1 and str2 (str2 gets from above strcpy) 
    printf("string nconcat = %s\n", strncat(str1 , str2 , 5)); // 5 is the count(Sunbe)

    return 0;


}