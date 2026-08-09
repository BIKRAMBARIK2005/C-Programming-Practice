#include<stdio.h>
int main()
{
    double a,b,c;
    double D,r1,r2,realpart,imaginarypart;
    printf("Enter the value of the a,b,c:");
    scanf("%lf%lf%lf",&a,&b,&c);
    if(a==0)
    {
        printf("This is not a quadratic equation\n");
        return 1;
    }
    D=b*b-4*a*c;
    if(D>0)
    {
        r1=(-b+sqrt(D))/(2*a);
        r2=(-b-sqrt(D))/(2*a);
        printf("Roots are real and distinct\n");
        printf("Root 1= %.2lf\n",r1);
        printf("Root 2= %.2lf\n",r2);
    }
    else if(D==0)
    {
        r1=(-b)/(2*a);
        printf("Roots are real and equal\n");
        printf("Root 1= %.2lf\n",r1);
    }
    else
    {
        realpart=(-b)/(2*a);
        imaginarypart=(sqrt(-D))/(2*a);
        printf("Roots are complex and imaginary\n");
        printf("Root 1= %.2lf + %.2lfi\n",realpart,imaginarypart);
        printf("Root 2= %.2lf - %.2lfi\n",realpart,imaginarypart);
    }
    return 0;
}
