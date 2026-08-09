#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
bool isSymmetric(int **matrix,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            if(matrix[j][i]!=matrix[i][j])
            {
                return false;
            }
        }
    }
    return true;
}
int main()
{
    int n;
    printf("Enter the size of (nXn) square matrix:\n");
    scanf("%d",&n);
    int **matrix=(int **)malloc(n * sizeof(int *));
    for(int i=0;i<n;i++)
    {
        matrix[i]=(int *)malloc(n * sizeof(int));
    }
    printf("Enter the elements of the matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Enter Elements[%d][%d]:",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
    if(isSymmetric(matrix,n))
    {
        printf("The matrix is a symmetric matrix\n");
    }
    else
    {
        printf("The matrix is not a symmetric matrix\n");
    }
    for(int i=0;i<n;i++)
    {
        free(matrix[i]);
    }
    free(matrix);
    return 0;
}
