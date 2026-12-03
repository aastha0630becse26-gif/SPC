//Student Grade Using else-if Ladder 

#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int count=0;
    scanf("%d",&n);
    int marks[n];
    for(int i=0;i<n;i++){
        scanf("%d",&marks[i]);
    }
    for(int i=0;i<n;i++){
    if(marks[i]>=90 && marks[i]<=100){
        printf("%d -> A+\n",marks[i]);
        count++;
    }
        else if(marks[i]>=80 && marks[i]<=89){
            printf("%d -> A\n",marks[i]);
        }
         else if(marks[i]>=70 && marks[i]<=79){
            printf("%d -> B\n",marks[i]);
        }
         else if(marks[i]>=60 && marks[i]<=69){
            printf("%d -> C\n",marks[i]);
        }
         else if(marks[i]>=40 && marks[i]<=59){
            printf("%d -> D\n",marks[i]);
        }
         else if(marks[i]<40){
            printf("%d -> F\n",marks[i]);
        }
    }
    printf("A+ Count = %d",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
