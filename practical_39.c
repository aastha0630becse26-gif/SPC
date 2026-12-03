//Online Coding Contest Qualification

#include <stdio.h>
int main()
{
    int solve,timee,penalty;
    scanf("%d",&solve);
    scanf("%d",&timee);
    scanf("%d",&penalty);
    if(solve==5 && timee<=90 && penalty==0){
        printf("Direct finalist");
    }
    else if(solve==5 && timee>90 && penalty>0){
        printf("Qualified");
    }
    else if(solve==4 && timee<=120 && penalty<=2){
        printf("Qualified");
    }
    else if(solve==4 && timee>120 && penalty>2){
        printf("Waitlisted");
    }
    else if(solve==3 && penalty==0){
        printf("Waitlisted");
    }
    else if(solve==3 && penalty>0){
        printf("Not qualified");
    }
    else if(solve>=0 && solve<=2){
        printf("Not qualified");
    }
    else{
        printf("Invalid input");
    }
    return 0;
}
