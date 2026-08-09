#include<stdio.h>
int main()
{
    int n,amount;
    int count=0;
    printf("Enter the number of coins:\n");
    scanf("%d",&n);
    int coins[n];
    printf("Enter the coins:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&coins[i]);
    }
    printf("Enter the amount:\n");
    scanf("%d",&amount);
    for(int i=0;i<n;i++)
    {
        if(amount>=coins[i])
        {
            amount-=coins[i];
            count++;
        }
    }
    printf("Minimum coins needed:%d\n",count);
    return 0;
}
