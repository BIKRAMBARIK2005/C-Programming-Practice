#include<stdio.h>
void main()
{
    int n,p;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            p=i*i-2;
            printf("%d ",p);
        }
        else
        {
            p=i*i-1;
            printf("%d ",p);
        }
    }
}
