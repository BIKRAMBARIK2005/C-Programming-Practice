#include<stdio.h>
int main()
{
    int num,n;
    int max,min;
    printf("Enter how many numbers input:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Enter a positive integer...");
    }
    printf("Enter the numbers:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&num);
        if(num<=0)
        {
            printf("Only positive natural numbers are allowed:\n");
        }
        if(i==0)
        {
            max=min=num;
        }
        else
        {
            if(num>max)
            {
                max=num;
            }
            if(num<min)
            {
                min=num;
            }
        }
    }
        printf("Maximum  Number:%d",max);
        printf("Minimum  Number:%d",min);
        return 0;
}
