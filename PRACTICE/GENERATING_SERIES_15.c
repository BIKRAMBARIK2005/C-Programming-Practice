#include<stdio.h>
void main()
{
    int p=0;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    printf("%d ",p);
    for(int i=2;i<=n;i++)
    {
        p=i*(i+1);
        printf("%d ",p);
    }
}
