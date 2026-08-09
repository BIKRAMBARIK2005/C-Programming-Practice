#include<stdio.h>
long long factorial(int n)
{
    if(n==0 || n==1)
    {
        return 1;
    }
    return n*factorial(n-1);
}
int main()
{
    int num;
    printf("Enter the number:\n");
    scanf("%d",&num);
    printf("The factorial of the number is:%lld\n",factorial(num));
    return 0;
}
