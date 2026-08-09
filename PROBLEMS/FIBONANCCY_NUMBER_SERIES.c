#include<stdio.h>
int fibonancci(int n)
{
    if(n==0)
    {
        return 0;
    }
    else if(n==1)
    {
        return 1;
    }
    else
    {
        return fibonancci(n-1)+fibonancci(n-2);
    }
}
int main()
{
    int n,i;
    printf("Enter the number of terms:");
    scanf("%d",&n);
    printf("Fibonacci series up to %d terms:\n", n);
    for(i=0;i<n;i++)
    {
        printf("%d ",fibonancci(i));
    }
    printf("\n");
    return 0;
}
