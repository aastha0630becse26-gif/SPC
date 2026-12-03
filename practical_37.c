//ATM PIN Verification Using do-while

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int attempts=0;
   long int n;
    scanf("%d",&n);
  for(int i=0;i<=3;i++){
      long int pin_user;
      scanf("%ld",&pin_user);
      attempts=attempts+1;
      if(n==pin_user){
          printf("Access Granted in %d attempt(s)",attempts);
          break;
      }
      if(attempts==3){
          printf("Card Blocked");
          break;
      }
  }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
