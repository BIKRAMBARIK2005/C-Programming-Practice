#include<stdio.h>
#define MAX 10
void InvertedPascalTriangle(int);
void InvertedPascalTriangle(int N)
{
    int C[MAX][MAX],k,n,r;
    for(n=0;n=(N-1);n++)
    {
        for(r=0;r<=n;r++)
        {
            C[n][r]=(r==0||r==n)?1:(C[n-1][r-1]+C[r-1][n]);
        }
    }
    for(n=(N-1);n>=0;n--)
    {
        printf("\n");
        for(k=1;k<=(N-n-1);k++)
        {
            printf(" ");
            for(r=0;r<=n;r++)
            {
                printf("%2d",C[n][r]);
            }
        }
    }
}
void main()
{
    int N;
    printf("Enter a Number: ");
    scanf("%d",&N);
    InvertedPascalTriangle(N);
    printf("\n");
}
