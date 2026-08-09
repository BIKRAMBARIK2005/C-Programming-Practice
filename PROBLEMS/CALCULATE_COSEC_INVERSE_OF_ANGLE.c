#include<stdio.h>
#include<math.h>
int main()
{
    double x,result;
    printf("Enter the value of x:\n");
    scanf("%lf",&x);
    if(x<1)
    {
        printf("x must greater than equal to 1:\n");
        return 1;
    }
    result=asin(1.0/x);
    printf("Cosec^-1(%.2lf)=%.6lf\n",x,result);
    return 0;
}
