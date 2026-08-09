#include<stdio.h>
int sumofDivisors(int num)
{
    int sum=1;
    for(int i=2;i<=num/2;i++)
    {
        if(num%i==0)
        {
            sum+=i;
        }
    }
    return sum;
}
int main()
{
    int limit=10000;
    printf("Amicable number between 1 and %d are:\n",limit);
    for(int i=2;i<=limit;i++)
    {
        int sum1=sumofDivisors(i);
        if(sum1>i && sum1<=limit)
        {
            int sum2=sumofDivisors(sum1);
            if(sum2==i)
            {
                printf("%d %d\n",i,sum1);
            }
        }
    }
    return 0;
}

