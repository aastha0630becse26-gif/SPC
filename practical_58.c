//Second Largest Element

#include <stdio.h>
#include<limits.h>
/* Include other headers as needed */
int main()
{
    int n,j;
    int min=INT_MAX;
    scanf("%d",&n);
    int num[n];
       int diff[n];
    for(int i=0;i<n;i++){
        scanf("%d",&num[i]);
    }
    int largest = num[0];
    for(int i=0;i<n;i++){
        if(num[i]>largest){
            largest = num[i];
        }
    }
    for(int i=0;i<n;i++){
         diff[i] = largest-num[i];
    }
    for(int i=0;i<n;i++){
        if(diff[i]<min && diff[i]!=0){
           min = diff[i];
    }
    }
    if(min==INT_MAX){
        printf("-1");
    }
    else{
        printf("%d",largest-min);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
