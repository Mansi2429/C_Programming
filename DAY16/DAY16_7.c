//using 1 structure into another
#include<stdio.h>
struct date{
    int dd;
    int mm;
    int yy;
};

struct employee{
    int empid;
    char name[20];
    struct date DOB;
    struct date DOJ;   
};
int main(){
    struct employee e1;
    printf("enter the details of employee:\n");
    printf("enter the empid and name:\n");
    scanf("%d%s", &e1.empid, &e1.name);

    printf("enter the DOB:\n");
    scanf("%d%d%d", &e1.DOB.dd, &e1.DOB.mm, &e1.DOB.yy);

    printf("enter the DOJ:\n");
    scanf("%d%d%d", &e1.DOJ.dd, &e1.DOJ.mm, &e1.DOJ.yy);

    printf("employee details: %d  %s\n",e1.empid,e1.name);
    printf("DOB: %d-%d-%d\n",e1.DOB.dd, e1.DOB.mm, e1.DOB.yy);
    printf("DOJ: %d-%d-%d\n",e1.DOJ.dd, e1.DOJ.mm, e1.DOJ.yy);


}

