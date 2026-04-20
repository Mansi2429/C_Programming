// Enum
// user defined datatype

#include<stdio.h>
    int main(){
         enum year{ jan=1, feb, march, apr, may, june, july, aug, sept, oct, nov, dec};
          // year is a name of an enum
        enum year month;
         // month is a variable of an enum year
        month = nov;
        printf("%d",month);

        switch(month){
            case jan: case march: case may: case july: case aug: case oct: case dec:
                printf("It has 31 days\n");
                break;
            
            case apr: case june: case sept: case nov:
                printf("It has 30 days\n");
                break;
            
            case feb:
                printf("It has 28/29 days\n");
                break;

        }
        return 0;
    }
