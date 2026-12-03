//Find the Unique Element using XOR 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,res=0;
  scanf("%d",&n);
    int num[n];
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
        res = res^num[i]; 
    }
    printf("%d",res);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
