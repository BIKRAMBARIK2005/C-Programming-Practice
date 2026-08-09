#include<stdio.h>
int is_prime(int num)
{
    if(num<2)
    {
        return 0;
    }
    for(int i=2;i*i<=num;i++)
    {
        if(num%i==0)
        {
            return 0;
        }
        return 1;
    }
}
void print_primes_in_range(int start,int end)
{
    printf("Prime numbers between %d and %d are:",start,end);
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
    printf("Enter the starting point:");
    scanf("%d",&start);
    printf("Enter the ending point:");
    scanf("%d",&end);
    print_primes_in_range(start,end);//Function calling
    return 0;
}
