#include<stdio.h>
int main()
{
    int i,j,rows,cols;
    printf("Enter rows:\n");
    scanf("%d",&rows);
    printf("Enter columns:\n");
    scanf("%d",&cols);
    int matrix[rows][cols],transpose[rows][cols];
    printf("Enter the elements of the matrix:\n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            scanf("%d",&matrix[i][j]);
        }
    }
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            transpose[j][i]=matrix[i][j];
        }
    }
    printf("Original matrix:\n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("Transpose matrix:\n");
    for(i=0;i<rows;i++)
    {
        for(j=0;j<cols;j++)
        {
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
    return 0;
}

