#include<stdio.h>
void main()
{
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {

        int p=(i*(i+1))/2;
        printf("%d ",p);
    }
}
