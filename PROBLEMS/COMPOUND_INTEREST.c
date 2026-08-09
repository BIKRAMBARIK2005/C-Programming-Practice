#include<stdio.h>
int main()
{
    double p,r,t,amount,compound_interest;
    printf("Enter p:");
    scanf("%lf",&p);
    printf("Enter r:");
    scanf("%lf",&r);
    printf("Enter t:");
    scanf("%lf",&t);
    amount=p*(pow(1+r/100,t));
    compound_interest=amount-p;
    printf("Compound interest: %.2lf",compound_interest);
    return 0;
}
