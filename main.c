#include <stdio.h>
#include <stdlib.h>

int main()
{
    float units,bill=0.0,supercharge=0.0,totalbill=0.0;
    printf("enter the n.of units consumed");
    scanf("%f",&units);
    if(units<101){
        bill=units*2;
    }else if(units<201){
        bill=(100*2)+(units-100)*3;
    }else if(units<301){
        bill=(100*2)+(100*3)+(units-200)*5;
    }else{
        bill=(100*2)+(100*3)+(100*5)+(units-300)*7;
    }
    if(bill>2000.0){
            supercharge=bill/10;
            totalbill=bill+supercharge;
    }else{
        totalbill=bill;
    }
    printf("bill of the consumer excluding supercharge %f",bill);
    printf("total bill of the customer is %f",totalbill);
    printf("super charge is %f",supercharge);
    return 0;
}
