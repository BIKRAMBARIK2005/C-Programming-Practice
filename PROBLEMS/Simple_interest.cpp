#include<stdlib.h>
#include<stdio.h>
#include<math.h>

void Interest(float p ,float r,float t)
{
    float s,c;
    s=(p*r*t)/100;
    c=(p*(pow(1+(r/100),t))-p);
    printf("\nThe value of simple interest is %2f\n");
    printf("The value of compound interest is %2f\n");
}
int main()
{
    float p,r,t;
    printf("The value of principle amount is:  \n");
    scanf("%f",p);
    printf("The value of rate is:  \n");
    scanf("%f",r);
    printf("Enter the time:  \n");
    scanf("%f",t);
    Interest(p,r,t);
    return 0;
}
