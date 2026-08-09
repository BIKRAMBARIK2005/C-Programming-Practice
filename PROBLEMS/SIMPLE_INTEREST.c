#include<stdio.h>
int main()
{
    double p,r,t,i;
    printf("Enter p:");
    scanf("%lf",&p);
    printf("Enter r:");
    scanf("%lf",&r);
    printf("Enter t:");
    scanf("%lf",&t);
    i=(p*r*t)/100;
    printf("Simple interest:%lf",i);
    return 0;
}
