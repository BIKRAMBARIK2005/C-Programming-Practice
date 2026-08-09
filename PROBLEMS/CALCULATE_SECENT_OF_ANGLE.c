#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,cos_value,sec_value,result;
    printf("Enter the angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    cos_value=cos(angle_rad);
    if(fabs(cos_value)<1e-10)
    {
        printf("Secent value is undefined for 0 value of cosine\n");
    }
    else
    {
        sec_value=1.0/cos_value;
        printf("The  secent value of %.2lf degrees is %.6lf\n",angle_deg,sec_value);
    }
    return 0;
}
