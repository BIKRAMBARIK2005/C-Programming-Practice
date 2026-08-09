#include<stdio.h>
double determinent(int matrix[3][3])
{
    return matrix[0][0]*(matrix[1][1]*matrix[2][2]-matrix[1][2]*matrix[2][1])-
           matrix[0][1]*(matrix[1][0]*matrix[2][2]-matrix[1][2]*matrix[2][0])+
           matrix[0][2]*(matrix[1][0]*matrix[2][1]-matrix[1][1]*matrix[2][0]);
}
int main()
{
    int n,matrix[3][3];
    printf("Enter the size of the matrix:\n");
    scanf("%d",&n);
    printf("Enter the elements of %d X %d square matrix:\n",n,n);
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Element[%d][%d]:",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("\n");
    printf("The original matrix is:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }
    printf("\n");
    double det=determinent(matrix);
    printf("The determinant of the matrix is:%.2lf\n",det);
    return 0;
}
