#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_deg,angle_rad,result;
    printf("Enter a angle in degrees:\n");
    scanf("%lf",&angle_deg);
    angle_rad=angle_deg*(PI/180.0);
    result=cos(angle_rad);
    printf("The cosine of the angle in degrees %.3f is %.6f\n",angle_deg,result);
    return 0;
}
