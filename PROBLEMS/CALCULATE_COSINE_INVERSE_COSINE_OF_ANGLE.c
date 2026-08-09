#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,cos_value,acos_value,result;
    printf("Enter the angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    cos_value=cos(angle_rad);
    acos_value=acos(cos_value);
    result=acos_value*(180.0/PI);
    printf("cos^-1(cos%.2lf)=%.6lf(in degrees)\n",angle_deg,result);
    return 0;
}
