#include<stdio.h>
#include<math.h>
int main()
{
    int i,j,fact,n,x;
    float sum=1;
    printf("Enter the 'x' value:");
    scanf("%d",&x);
    printf("Enter the 'n' value:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        fact=1;
        for(j=i;j>=1;j--)
        {
            fact*=j;
        }
        sum+=pow(x,i)/fact;
    }
    printf("The sum of the exponential series is:%f\n",sum);
    return 0;
}
