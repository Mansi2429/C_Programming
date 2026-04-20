// File Handling : fprintf and fscanf
// w = write mode , r = read mode , EOF = end of file
#include<stdio.h>
int main(){
    FILE *ptr = fopen("sunbeam.txt","w");
    char name[20];
    int age;
    for(int i=0; i<1; i++){
        printf("enter the name and age\n");
        scanf("%s%d",&name,&age);
        fprintf(ptr,"%s %d\n",name,age);
    }
    printf("data entered into the file\n");
    fclose(ptr); 

    ptr = fopen("sunbeam.txt","r");
    while(fscanf(ptr,"%s%d",&name,&age)!= EOF){
        printf("%s %d\n",name,age);    
    }
    fclose(ptr);
    return 0;
}