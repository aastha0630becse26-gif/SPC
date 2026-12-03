//Sum and Average of Array Elements

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,sum=0;
    scanf("%d",&n);
    int a[n];
    for(int i=1;i<=n;i++){
        scanf("%d",&a[i]);
        sum+=a[i];
    }
    printf("%d\n",sum);
    float average = (float)sum/n;
    printf("%.2f",average);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
