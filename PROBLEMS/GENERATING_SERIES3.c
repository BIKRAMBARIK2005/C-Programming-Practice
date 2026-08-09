#include<stdio.h>
int main()
{
    int i,j,n,sum=0;
    printf("Enter the number of terms:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        for(j=1;j<=i;j++)
        {
            sum+=j;
        }
    }
    printf("Sum:%d",sum);
    return 0;
}
