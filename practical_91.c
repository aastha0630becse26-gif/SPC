//Reverse and Original number are equal or not
#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int num,reverse=0,original,remainder;
    scanf("%d",&num);
    original=num;
    for (int i =1;i<=4;i++){
        remainder=num%10;
        reverse=reverse*10+remainder;
        num=num/10;
    }
    if(original==reverse){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
