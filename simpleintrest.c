#include<stdio.h>
int main()
{
    int p,r,t,si;
    printf("enter the principle amount ");
    scanf("%d",&p);
    printf("enter the rate of intrest");
    scanf("%d",&r);
    printf("enter the time ");
    scanf("%d",&t);
    si = p*r*t/100 ;
    printf("simple intrest is = %d",si);
    return 0;
    
}