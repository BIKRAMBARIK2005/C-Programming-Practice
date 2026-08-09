#include<stdio.h>
#include<math.h>
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}
void main()
{

    int n;
    float exp=0.0;
    printf("Enter the number which you calculate the exponential:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        exp+=(pow(i,i)/factorial(i));
    }
    printf("%f",exp);
}
