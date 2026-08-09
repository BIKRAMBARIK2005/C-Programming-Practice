#include<stdio.h>
void main()
{
    int n,p=1;
    int sum=0;
    int sum1=0;
    int sum2=0;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            printf("%d ",p);
            sum1+=p;
        }
        else
        {
            printf("%d ",-p);
            sum2-=p;
        }
        p=p+3;
    }
    printf("\n");
    sum=sum1+sum2;
    printf("Sum of the series is:%d",sum);
}
