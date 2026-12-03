//FizzBuzz Using else-if Ladder

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        if(i%3!=0 && i%5!=0){
            printf("%d\n",i);
        }
      else if(i%3==0 && i%5!=0){
            printf("Fizz\n");
        }
        else if(i%5==0 && i%3!=0){
            printf("Buzz\n");
        }
        else if(i%3==0 && i%5==0){
            printf("FizzBuzz\n");
        }
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
