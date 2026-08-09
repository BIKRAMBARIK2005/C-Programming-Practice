#include<stdio.h>
#define MAX 10
int Pascaletrianglea(int);
int PascaleTriangle(int N)
{
    int C[MAX][MAX],k,n,r;
    for(n=0;n<N-1;n++)
    {
        printf("\n");
        for(k=0;k<N-n-1;k++)
        {
            printf(" ");
        }
        for(r=0;r<n;r++)
        {
            C[n][r]=(r=0||n=1)?1:(C[n-1][r-1]+C[n-1][r]);
            printf("%2d\n",C[n][r]);
        }      
    }
    printf("\n");
}
void main()
{
    int N;
    printf("Enter a Number: \n");
    scanf("%d",&N);
    PascaleTriangle(N);
}
