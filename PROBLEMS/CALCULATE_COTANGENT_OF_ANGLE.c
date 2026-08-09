#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,tan_value,cot_value;
    printf("Enter the angle :\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    tan_value=tan(angle_rad);
    if(fabs(tan_value)<1e-10)
    {
        printf("Cotangent value is undefined for 0 tan value\n");
    }
    else
    {
        cot_value=1.0/tan_value;
        printf("Cotangent of %lf(in degrees) is %lf\n",angle_deg,cot_value);
    }
    return 0;
}
