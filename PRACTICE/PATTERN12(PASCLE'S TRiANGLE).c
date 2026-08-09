#include<stdio.h>
#include<math.h>
int nCr(int n,int r)
{
    if(r==0 || r==n)
    {
        return 1;
    }
    else
    {
        return nCr(n-1,r-1)+nCr(n-1,r);
    }
}
int main()
{
    int rows;
    printf("Enter rows:\n");
    scanf("%d",&rows);
    for(int i=1;i<=rows;i++)
    {
        for(int k=1;k<=(rows-i);k++)
        {
            printf("  ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%4d",nCr(i-1,j-1));
        }
        printf("\n");
    }
    return 0;
}
