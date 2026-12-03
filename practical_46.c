//Evaluate Expressions by Operator Precedence

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);
    int res1 = a+b*c;
    int res2 = a+b<<c;
    int res3 = a|b&c;
    int res4 = a-b>>1;
    printf("%d\n",res1);
    printf("%d\n",res2);
    printf("%d\n",res3);
    printf("%d\n",res4);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
