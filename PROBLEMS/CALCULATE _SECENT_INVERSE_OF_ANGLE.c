#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double x,result_rad,result_deg;
    printf("Enter value of x greater than or equal to 1:\n");
    scanf("%lf",&x);
    if(fabs(x)<1)
    {
        printf("The value of x cannot be lesser than 1:\n");
        return 1;
    }
    result_rad=acos(1.0/x);
    result_deg=result_rad*(180.0/PI);
    printf("Sec^-1(%.2lf)=%.6lf\n",x,result_deg);
    return 0;
}
