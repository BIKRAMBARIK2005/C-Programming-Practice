#include<stdio.h>
#include<stdbool.h>
bool int_is_prime(int num)
{
    if(num<=1)
    {
        return false;
    }
    for(int i=2;i*i<=num;i++)
    {
        if(num%i==0)
        {
            return false;
        }
    }
    return true;
}
int main()
{
    int num;
    printf("Enter any number:\n");
    scanf("%d",&num);
    if(num<0)
    {
        printf("Please enter any positive integer:\n");
    }
    if(int_is_prime(num))
    {
        printf("Prime number %d",num);
    }
    else
    {
        printf("Not a Prime number:\n");
    }
    return 0;
}
