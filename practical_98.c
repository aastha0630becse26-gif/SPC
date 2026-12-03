//Calculate amount using compound interest 

#include <stdio.h>
#include<math.h>
float main()
{
    float P,R,T,A;
    scanf("%f %f %f",&P,&R,&T);
    A = P*pow(1+R/100,T);
    printf("%.1f",A);
    return 0;
}
