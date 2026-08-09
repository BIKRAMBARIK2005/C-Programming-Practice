#include<stdio.h>
#include<stdlib.h>
int** creatematrix(int n)
{
    int **matrix=(int **)malloc(n * sizeof(int *));
    for(int i=0;i<n;i++)
    {
        matrix[i]=(int *)malloc(n * sizeof(int));
    }
    return matrix;
}
void freematrix(int **matrix,int n)
{
    for(int i=0;i<n;i++)
    {
        free(matrix[i]);
    }
    free(matrix);
}
void displaymatrix(int **matrix,int n)
{
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("%d\t",matrix[i][j]);
        }
        printf("\n");
    }
}
void getsubmatrix(int **matrix,int **submatrix,int n,int row,int coln)
{
    int subi=0,subj=0;
    for(int i=0;i<n;i++)
    {
        if(i==row)
        {
            continue;
        }
        subj=0;
        for(int j=0;j<n;j++)
        {
            if(j==coln)
            {
                continue;
            }
            submatrix[subi][subj]=matrix[i][j];
            subj++;
        }
        subi++;
    }
}
int detmatrix(int **matrix,int n)
{
    int det=0;
    if(n==1)
    {
        return matrix[0][0];
    }
    if(n==2)
    {
        return matrix[0][0]*matrix[1][1]-matrix[0][1]*matrix[1][0];
    }
    int **submatrix=creatematrix(n-1);
    for(int col=0;col<n;col++)
    {
        getsubmatrix(matrix,submatrix,0,n,col);
        int sign=(col%2==0)?1:-1;
        det+=sign*matrix[0][col]*detmatrix(submatrix,n-1);
    }
    freematrix(submatrix,n-1);
    return det;
}
int main()
{
    int n;
    printf("Enter the size of the square matrix(n X n):\n");
    scanf("%d",&n);
    int **matrix=creatematrix(n);
    printf("Enter the elements of the square matrix:\n");
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++)
        {
            printf("Enter Element{%d][%d]:",i+1,j+1);
            scanf("%d",&matrix[i][j]);
        }
    }
    printf("The matrix that you have entered:\n");
    displaymatrix(matrix,n);
    int det=detmatrix(matrix,n);
    printf("The determinate of the matrix %d X %d is %d\n",n,n,det);
    freematrix(matrix,n);
    return 0;
}
