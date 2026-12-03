//Pass or Fail for N Students 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int pass=0,fail=0;
    scanf("%d",&n);
    int marks[n];
    for(int i=1;i<=n;i++){
        scanf("%d",&marks[i]);
    if(marks[i]>=40){
        printf("Student %d: PASS\n",i);
        pass++;
    }
    else if(marks[i]<40){
        printf("Student %d: FAIL\n",i);
        fail++;
    }
    }
    printf("Passed = %d\n",pass);
    printf("Failed = %d",fail);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
