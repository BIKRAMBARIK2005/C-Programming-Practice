#include<stdio.h>
long long factorial(int n)
{
    if(n==0)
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
    printf("Factorial of the number is %lld\n",factorial(num));
    return 0;
}
