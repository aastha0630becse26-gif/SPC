//Electricity Bill Using Slab Rates

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int units;int price_unit,price=0;
    scanf("%d",&units);
    if(units<=100){
        price = units*5;
    }
    else if(units<=200){
        price = 500+(units-100)*7;
    }
    else if(units<=300){
        price = 1200+(units-200)*10;
    }
    else if(units>300){
        price = 2200 + (units-300)*12;
    }
    printf("Energy Charge = Rs %d\n",price);
    printf("Total Bill = Rs %d",price+50);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
