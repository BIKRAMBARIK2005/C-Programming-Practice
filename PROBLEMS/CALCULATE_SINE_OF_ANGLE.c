#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double angle_radian,angle_degree,result;
    printf("Enter the angle:\n");
    scanf("%lf",&angle_degree);
    angle_radian=angle_degree*(PI/180.0);
    result=sin(angle_radian);
    printf("The sin of the angle %.2f is %.6f\n",angle_degree,result);
    return 0;
}
