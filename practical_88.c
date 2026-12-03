//Increment-Decrement Simulation

#include <stdio.h>
/* Include other headers as needed */
//function definition  //write body and call in main
void printSequence(int n){
   printf("Sequence:");
    for(int i=1;i<=n;i++){
    printf(" %d",i);
    }
    printf("\n");
    printf("Final Counter: %d",n+1);
    }
int main()
{
    int n;
    scanf("%d",&n);
    printSequence(n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
