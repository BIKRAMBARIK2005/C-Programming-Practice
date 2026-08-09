#include<stdio.h>
int main()
{
    int source[100],destignation[100];
    int n,i;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    printf("Enter the numbers:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&source[i]);
    }
    for(i=0;i<n;i++)
    {
        destignation[i]=source[i];
    }
    printf("The copied array:");
    for(i=0;i<n;i++)
    {
        printf("%d ",destignation[i]);
    }
    printf("\n");
    return 0;
}
