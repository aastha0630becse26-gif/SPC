//Given month number print days in month

#include <stdio.h>
int main()
{
    int num;
    scanf("%d",&num);
    if(num%2==0){
        printf("30");
    }
    else{
         printf("31");
    }
    return 0;
}
