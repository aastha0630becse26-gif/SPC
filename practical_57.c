//Reverse an Array In Place 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
        int start=0;
    int end=n-1;
    while(start<end){
       int temp = a[start];
        a[start]=a[end];
        a[end]=temp;
    start++;
    end--;
    }
    for(int i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
