//Print an Alternating Binary Triangle Pattern

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int val;
    for(int i=1;i<=n;i++){
        if(i%2==0){
            val=0;
        }
        else{
             val=1;
        }
        for(int j=1;j<=i;j++){
            printf("%d",val);
            val=1-val;
                }
      printf("\n");
            }
    
    return 0;
}
