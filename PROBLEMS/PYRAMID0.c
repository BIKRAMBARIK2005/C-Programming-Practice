#include<stdio.h>
int main()
{
    int i,j,k,n;
    printf("Enter the no of rows:\n");
    scanf("%d",&n);
    for(i=n;i>=1;i--)
    {
        for(j=1,k='A';j<=i;j++,k++)
        {
            printf("%d%c",j,k);
        }
        printf("\n");
    }
    return 0;
}
