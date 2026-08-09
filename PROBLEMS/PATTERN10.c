#include<stdio.h>
int main()
{
    int i,j,k,N;
    printf("Enter the number of rows:");
    scanf("%d",&N);
    for(i=N;i>=1;i--)
    {
        for(j=N;j>i;j--)
        {
            printf(" ");
        }
        for(k=1;k<=i;k++)
        {
            printf("%d",k);
        }
        printf("\n");
    }
    return 0;
}
