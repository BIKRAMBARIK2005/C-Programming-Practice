#include<stdio.h>
#include<math.h>
#define PI 3.14159265
int main()
{
    double x,result_radians,result_degrees;
    printf("Enter the value of x between -1 to +1:\n");
    scanf("%lf",&x);
    if(x<-1 && x>1)
    {
        printf("Error:the value of x between -1 to +1\n");
        return 1;
    }
    result_radians=asin(x);
    result_degrees=result_radians*(180.0/PI);
    printf("The value of angle in degrees %.2lf\n",result_degrees);
    return 0;
}
