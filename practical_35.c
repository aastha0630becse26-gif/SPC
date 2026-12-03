//Print an Odd Number Triangle Pattern

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    scanf("%d",&N);
    for(int i=1;i<=N;i++){
        int a=1;
        for(int j=1;j<=i;j++){
            printf("%d",a);
            a+=2;
           }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
