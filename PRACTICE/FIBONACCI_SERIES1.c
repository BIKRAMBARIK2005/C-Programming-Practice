#include<stdio.h>
void main()
{
    int a=0,b=1,next;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    printf("Fibonacci series:\n");
    for(int i=0;i<=n;i++)
    {
        next=a+b;
        printf("%d ",next);
        a=b;
        b=next;
    }
}
