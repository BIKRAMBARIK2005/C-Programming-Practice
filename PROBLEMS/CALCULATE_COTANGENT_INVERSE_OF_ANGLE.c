#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double x,result_rad,result_deg;
    printf("Enter the value x :\n");
    scanf("%lf",&x);
    if(x>0)
    {
        result_rad=atan(1.0/x);
    }
    else if(x<0)
    {
        result_rad=PI+atan(1.0/x);
    }
    else
    {
        result_rad=PI/2.0;
    }
    result_deg=result_rad*(180.0/PI);
    printf("Cot^-1(%lf)=%.6lf(radians)\n",x,result_rad);
    printf("Cot^-1(%lf)=%.6lf(degrees)\n",x,result_deg);
    return 0;
}
