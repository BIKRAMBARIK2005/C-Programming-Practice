#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double x,result_radian,result_degree;
    printf("Enter the value of x between -1 to +1\n");
    scanf("%lf",&x);
    if(x<-1 && x>1)
    {
        printf("Enter the value -1 to +1:\n");
        return 1;
    }
    result_radian=acos(x);
    result_degree=result_radian*(180.0/PI)
    printf("Cos^-1(%.2lf)=%.6lf\n",x,result);
    return 0;
}
