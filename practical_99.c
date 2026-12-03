//Convert days into years, weeks and days

#include <stdio.h>
int main()
{
    int days,years=0,weeks=0,days_left;
    scanf("%d",&days);
    years=days/365;
    days_left=days%365;
    weeks=days_left/7;
    days_left=days_left%7;
    printf("%d %d %d",years,weeks,days_left);
    return 0;
}
