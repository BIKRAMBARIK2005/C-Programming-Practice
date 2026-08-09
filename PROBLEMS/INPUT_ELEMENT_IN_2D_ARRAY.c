#include<stdio.h>
int main()
{
    int rows,cols;
    printf("Enter the rows:\n");
    scanf("%d",&rows);
    printf("Enter columns:\n");
    scanf("%d",&cols);
    int arr[rows][cols];
    printf("Enter array elements:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;i<cols;j++)
        {
            printf("Elements[%d][%d]: ",i+1,j+1);
            scanf("%d",&arr[i][j]);
        }
    }
    printf("\n");
    printf("The Matrix:\n");
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("%d ",arr[i][j]);
        }
    }
    return 0;
}
