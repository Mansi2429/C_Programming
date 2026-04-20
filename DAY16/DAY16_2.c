//Array of structure
#include<stdio.h>
#define SIZE 3
struct student{
    int rollno;
    char name[20];
    float marks;
};
int main(){
    struct student std[SIZE];
    printf("Enter the student data:\n");
    for(int i=0; i<SIZE; i++){ //3<3 not possible that's reason we take only 0 1 2
        printf("Student %d\n",i+1); //0+1  1+1  2+1 = students

        printf("Enter the rollno:\n");
        scanf("%d",&std[i].rollno);

        printf("Enter the name:\n");
        scanf("%s",&std[i].name);

        printf("Enter the marks:\n");
        scanf("%f",&std[i].marks);
    }
    printf("Student details are:\n");
    for(int i=0; i<SIZE; i++){
        printf("rollno = %d  name = %s  marks = %.2f\n", std[i].rollno , std[i].name , std[i].marks); //arr[i]
    }
    return 0;
}
