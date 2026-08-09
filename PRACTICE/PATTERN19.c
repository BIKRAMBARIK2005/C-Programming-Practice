#include<stdio.h>
void main()
{
    int n;
    int X=65;
    printf("Enter n:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%c ",X++);
        }
        printf("\n");
    }
}
