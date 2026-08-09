#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,sin_value,asin_value,result;
    printf("Enter a angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    sin_value=sin(angle_rad);
    asin_value=asin(sin_value);
    result=asin_value*(180.0/PI);
    printf("sin^-1(sin%.2lf)=%.6lf(in degrees)\n",angle_deg,result);
    return 0;
}
