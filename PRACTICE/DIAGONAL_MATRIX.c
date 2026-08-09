#include<stdio.h>
#define MAXROW 10
#define MAXCOLM 10
int main()
{
    int matrix[MAXROW][MAXCOLM];
    int i,j,r,c;
    printf("Enter the number of rows:\n");
    scanf("%d",&r);
    printf("Enter the number of columns:\n");
    scanf("%d",&c);
    printf("Enter matrix elements:\n");
    for(i=0;i<r;i++)
    {
        for(j=0;j<c;j++)
        {
            printf("Enter Elements[%d][%d]: \n",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }

    }
    if(r==c)
    {
        for(i=0;i<r;i++)
        {
            for(j=0;j<c;j++)
            {
                if(i==j)
                {
                    printf("%d\t",matrix[i][j]);
                }
                else
                {
                    printf("\t");
                }
            }
            printf("\n");
        }
    }
    else
    {
        printf("Matrix is not a square matrix\n");
    }
    return 0;

}
