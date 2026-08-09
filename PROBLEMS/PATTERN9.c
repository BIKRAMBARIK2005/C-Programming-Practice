#include<stdio.h>
int main()
{
    int i,j,N;
    printf("Enter the number of rows:");
    scanf("%d",&N);
    for(i=N-1;i>=1;i--)
    {
        for(j=1;j<=i;j++)
        {
            printf("%d",j);
        }
        for(j=i;j>=1;j--)
        {
            printf("%d",j);
        }
        printf("\n");
    }
    return 0;
}
