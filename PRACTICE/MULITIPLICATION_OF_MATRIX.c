#include<stdio.h>
int main()
{
    int m,k,n;
    printf("Enter the rows and columns of X matrix:\n");
    scanf("%d%d",&m,&k);
    printf("Enter the columns of the Y matrix:\n");
    scanf("%d",&n);
    int X[m][k],Y[k][n],Z[m][n];
    printf("Elements of X[m][k] matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<k;j++)
        {
            scanf("%d",&X[i][j]);
        }
    }
    printf("Elements of the Y[k][n] matrix:\n");
    for(int i=0;i<k;i++)
    {
        for(int j=0;j<n;j++)
        {
            scanf("%d",&Y[i][j]);
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            Z[i][j]=0;
        }
    }
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {
            for(int l=0;l<k;l++)
            {
                Z[i][j]+=X[i][l]*Y[l][j];
            }
        }
    }
    printf("Resultant matrix:\n");
    for(int i=0;i<m;i++)
    {
        for(int j=0;j<n;j++)
        {


                printf("%d ",Z[i][j]);

        }
        printf("\n");
    }
    return 0;
}
