//Sum of all the digits of a number

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int N;
    long int n; 
    int sum=0, digit=0;
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%ld", &n);
        sum = 0;
        while (n > 0) {
            digit = n % 10;
            sum += digit;
            n = n / 10;
        }
        printf("%d\n", sum);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
