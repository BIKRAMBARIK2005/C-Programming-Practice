#include<stdio.h>
int is_prime(int n)
{
    if(n<2)
    {
        return 0;
    }
    for(int i=2;i*i<=n;i++)
    {
        if(n%2==0)
        {
            return 0;
        }
    }
    return 1;//PRIME NUMBER
}
void primenumbers_in_range(int start,int end)
{
    printf("The prime numbers within %d and %d are:\n",start,end);
    for(int i=start;i<=end;i++)
    {
        if(is_prime(i))
        {
            printf("%d ",i);
        }
    }
    printf("\n");
}
int main()
{
    int start,end;
    printf("Enter the starting point:\n");
    scanf("%d",&start);
    printf("Enter the ending point:\n");
    scanf("%d",&end);
    primenumbers_in_range(start,end);
    return 0;
}
