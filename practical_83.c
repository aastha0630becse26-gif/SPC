//Form a number

#include <stdio.h>
int main(){
    int n,N,num=0;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        scanf("%d",&N);
        num=num*10+N;
    }
    printf("%d",num);
  // Write your code here
  return 0;
}
