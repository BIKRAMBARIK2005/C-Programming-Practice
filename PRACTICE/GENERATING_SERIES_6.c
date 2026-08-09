#include<stdio.h>
void main()
{
    int p=2;

    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {

        p+=(i*13);
        printf("%d ",p);
    }
}
