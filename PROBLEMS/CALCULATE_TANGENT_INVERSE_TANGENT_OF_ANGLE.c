#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,tan_value,atan_value,result;
    printf("Enter the angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    tan_value=tan(angle_rad);
    atan_value=atan(tan_value);
    result=atan_value*(180.0/PI);
    printf("tan^-1(tan%.2lf)=%.6lf\n",angle_deg,result);
    return 0;
}
