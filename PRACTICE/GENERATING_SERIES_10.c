#include<stdio.h>
void main()
{
    int n,p=6;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {
        p+=(5*i);
        printf("%d ",p);
    }
}
