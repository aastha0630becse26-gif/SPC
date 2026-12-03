//Remove Duplicates from a Sorted Array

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
    int found =1;
    for(int i=1;i<n;i++){
        if(a[i]!=a[i-1]){
            found++;
            a[found-1]=a[i];
        }
    }
    printf("%d\n",found);
    for(int i=0;i<found;i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
