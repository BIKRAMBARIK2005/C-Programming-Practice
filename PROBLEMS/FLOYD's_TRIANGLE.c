#include<stdio.h>
int main()
{
    int i,j,k=1,r;
    printf("Enter the range:");
    scanf("%d",&r);
    printf("FLOYD'S TRIANGLE\n\n");
    for(i=1;i<=r;i++)
    {
        for(j=1;j<=i;j++)
        {
            printf(" %d",k);
            k++;
        }
        printf("\n");
    }
    return 0;
}
