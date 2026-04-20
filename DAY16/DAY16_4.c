// Passing structure to the function using address(pointer)
#include<stdio.h>

typedef struct employee{
    int empid;
    char name[20];
    float salary;
}emp;
void accept_data(emp e1);
void print_data(emp e1);
void accept_dataBy_Address(emp *ptr);
int main(){
    emp e1;
    //pass by value
    // accept_data(e1);
    // print_data(e1);

    //pass by address
    accept_dataBy_Address(&e1);
    print_data(e1);

}
void accept_data(emp e1){
    printf("Enter the employee details:\n");
    scanf("%d%s%f",&e1.empid,&e1.name,&e1.salary);
}
void print_data(emp e1){
    printf("employee details:\n");
    scanf("empid =%d name=%s salary =%.2f",e1.empid,e1.name,e1.salary);
   
}
void accept_dataBy_Address(emp *ptr){
    printf("Enter the employee details:\n");
    scanf("%d%s%f",&ptr->empid,&ptr->name,&ptr->salary);
}


   