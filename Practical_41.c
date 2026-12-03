//Leap Year Checker

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    long int y;
    scanf("%ld",&y);
    if(y%4==0 && y%100!=0 || y%400==0){
        printf("Leap Year\n");
    }
    else{
        printf("Not a Leap Year\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
