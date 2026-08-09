#include<stdio.h>
int sum(int n)
{
    if(n==1)
    {
        return 1;
    }
    else
    {
        return n+sum(n-1);
    }
}
int main()
{
    int n;
    printf("Enter a positive integer:");
    scanf("%d",&n);
    if(n<1)
    {
        printf("The input number must be greater than 0\n");
    }
    else
    {
        int result=sum(n);
        printf("The sum of numbers from 1 to %d =%d",n,result);
    }
    return 0;
}
