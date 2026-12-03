//Compare reverse and original number 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,N,original=0,remainder,reverse;
        scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&N);
        original = N;
        reverse=0;
        while(N>0){
        remainder=N%10;
        reverse = reverse*10+remainder;
         N=N/10;
        }
        if(reverse==original){
            printf("Equal\n");
        }
        else{
            printf("Not Equal\n");    
            }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
