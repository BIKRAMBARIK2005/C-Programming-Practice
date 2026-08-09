#include<stdio.h>
void main()
{
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int k=1;k<=(i-1);k++)
        {
            printf(" ");
        }
        for(int j=1;j<=(6-i);j++)
        {
            printf("*");
        }
        printf("\n");
    }
}
