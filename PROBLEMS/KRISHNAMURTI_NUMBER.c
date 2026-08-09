#include<stdio.h>
int factorial(int n)
{
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact*=i;
    }
    return fact;
}
int isKrishnamurty(int number)
{
    int original=number;
    int sum=0;
    while(number>0)
    {
        int digit=number%10;
        sum+=factorial(digit);
        number/=10;
    }
    return (sum==original);
}
int main()
{
    int num;
    printf("Enter a number:\n");
    scanf("%d",&num);
    if(isKrishnamurty(num))
    {
        printf("The number %d is a krishnamurty number:\n",num);
    }
    else
    {
        printf("The number %d is not a krishnamurty number:\n",num);
    }
    return 0;
}
