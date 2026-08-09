#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double x,result_deg,result_rad;
    printf("Enter the value of x:\n");
    scanf("%lf",&x);
    result_rad=atan(x);
    result_deg=result_rad*(180.0/PI);
    printf("Cos^-1(%.2lf)=%.6lf\n",x,result_deg);
    return 0;
}
