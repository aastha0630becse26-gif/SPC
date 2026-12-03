//Profit and Loss 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int cost_price,selling_price;
    scanf("%d %d",&cost_price,&selling_price);
    if(cost_price<selling_price){
        printf("Profit\n");
        printf("%d\n",selling_price - cost_price);
    }
    else if(cost_price>selling_price){
        printf("Loss\n");
        printf("%d\n",cost_price - selling_price);
    }
    else{
        printf("No Profit No Loss\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
