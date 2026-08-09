#include<stdio.h>
void main()
{
    int n;
    printf("Enter n:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%c ",(64+i)-(j-1));
        }
        printf("\n");
    }
}
