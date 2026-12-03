//Frequency of Each Element

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    int a[n];
    int freq[n];
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(freq[i]==1){
            continue;
        }
       int item=a[i];
        int count=1;
        for(int j=i+1;j<n;j++){
            if(item==a[j]){
                count++;
                   freq[j]=1;
            }    
        }
        freq[i]=count;
     printf("%d %d\n",a[i],count);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
