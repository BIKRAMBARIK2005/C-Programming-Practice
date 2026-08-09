#include<stdio.h>
#include<math.h>
int main()
{
    double x,result;
    printf("Enter the value between -1 to +1:\n");
    scanf("%lf",&x);
    if(x<-1.0 && x>1.0)
    {
        printf("Error:Please enter the value between -1 to +1\n");
        return 1;
    }
    result=sin(asin(x));
    printf("sin(sin^-1(%.4f)) = %.4f\n",x,result);
    return 0;
}
