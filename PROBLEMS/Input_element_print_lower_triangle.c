#include<stdio.h>
#define MAX 10
void lowerTriangle(int matrix[MAX][MAX],int size)
{
    printf("Lower Triangular Matrix:\n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            if(j<=i)
            {
                printf("%d ",matrix[i][j]);
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }
}
int main()
{
    int matrix[MAX][MAX],size;
    printf("Enter the array size:\n");
    scanf("%d",&size);
    printf("Enter the array elements:\n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            printf("Element[%d][%d]:",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
        printf("\n");
    }
    printf("The original matrix:\n");
    for(int i=0;i<size;i++)
    {
        for(int j=0;j<size;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    lowerTriangle(matrix,size);
    return 0;
}
