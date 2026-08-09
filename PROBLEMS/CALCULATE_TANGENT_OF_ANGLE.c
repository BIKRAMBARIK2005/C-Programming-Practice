#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,result;
    printf("Enter the angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    result=tan(angle_rad);
    printf("The tangent of the angle %.2lf is %.6lf\n",angle_deg,result);
    return 0;
}
