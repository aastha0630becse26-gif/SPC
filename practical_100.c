//Reverse a 4 digit number 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num,reverse=0,remainder;
    scanf("%d",&num);
    for(int i=1;i<=4;i++){
    remainder=num%10;
    reverse=reverse*10+remainder;
        num=num/10;
        }
    printf("%d",reverse);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
