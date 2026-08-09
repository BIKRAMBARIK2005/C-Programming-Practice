#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,sin_value,cosec_value;
    printf("Enter the angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    sin_value=sin(angle_rad);
    if(fabs(sin_value)<1e-10)
    {
        printf("Cosecant is undefined for %.2f degrees (sin = 0).\n",angle_deg);
    }
    else
    {
        cosec_value=1.0/sin_value;
        printf("cosec(%.2fdegrees)=%.4lf\n",angle_deg,cosec_value);
    }
    return 0;
}
