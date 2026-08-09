#include<stdio.h>
int is_prime(int num)
{
    if(num<=1)
    {
        return 0;
    }
    for(int i=1;i*i<=num;i++)
    {
        if(num%2==0)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int num;
    printf("Enter the number:\n");
    scanf("%d",&num);
    if(is_prime(num))
    {
        printf("The number is a prime number\n");
    }
    else
    {
        printf("The number is not a prime number\n");
    }
}
