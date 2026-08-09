#include<stdio.h>
#include<math.h>
int main()
{
    double x,result;
    printf("Enter the value between -1 to +1:\n");
    scanf("%lf",&x);
    if(x<-1 && x>1)
    {
        printf("Error:please enter the value between -1 to +1\n");
    }
    result=cos(acos(x));
    printf("cos(cos^-1(%lf))=%lf",x,result);
    return 0;

}
