#include<stdio.h>
#include<math.h>
int main()
{
    double x,result;
    printf("Enter a value:\n");
    scanf("%lf",&x);
    result=tan(atan(x));
    printf("tan(tan^-1(%.2lf)=%.6lf\n",x,result);
    return 0;
}
