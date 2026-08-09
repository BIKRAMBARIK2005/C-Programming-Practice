#include<stdio.h>
void inputmatrix(int matrix[ROWS][COLS],int rows,int cols)
{
    for(int i=0;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            printf("Element[%d][%d]:",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
}
void arematrixequal(int matrix1[ROWS][COLS],int matrix2[ROWS][COLS],int rows,int cols)
{
    for(int i=o;i<rows;i++)
    {
        for(int j=0;j<cols;j++)
        {
            if(matrix1[i][j]!=matrix2[i][j])
            {
                return 0;
            }
        }
    }
    return 1;
}
int main()
{
    printf("Enter  the size of the matrix:");
    scanf("%d",&n)
}
