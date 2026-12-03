//Sum of a set of numbers 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,N,sum=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&N);
        sum+=N;
    }
    printf("%d",sum);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
