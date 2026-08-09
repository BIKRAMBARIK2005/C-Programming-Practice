#include<stdio.h>
void main()
{
    int n;
    int p=1;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("%d ",p);
        p*=2;
    }
}
