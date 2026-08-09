#include<stdio.h>
int main()
{
    int matrix1[3][3],matrix2[3][3],result[3][3];
    printf("Enter matrix1 elements: \n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&matrix1[i][j]);
        }
    }
    printf("Enter matrix2 elements: \n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            scanf("%d",&matrix2[i][j]);
        }
    }
    printf("The matrix1 is:\n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",matrix1[i][j]);
        }
        printf("\n");
    }
    printf("The matrix2 is:\n");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",matrix2[i][j]);
        }
        printf("\n");
    }
    int ch;
    printf("Enter your choice:\n");
    scanf("%d",&ch);
    switch(ch)
    {
        case 1:

               printf("The addition of two matrix is:\n");
               for(int i=0;i<3;i++)
               {
                   for(int j=0;j<3;j++)
                   {
                        result[i][j]=matrix1[i][j]+matrix2[i][j];
                   }
               }
                break;
        case 2:

                printf("The subtraction of two matrix is:\n");
                for(int i=0;i<3;i++)
                {
                     for(int j=0;j<3;j++)
                     {
                         result[i][j]=matrix1[i][j]-matrix2[i][j];
                     }
                }
                break;
        default:printf("Invalid choice:");
                return 1;
    }
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<3;j++)
        {
            printf("%d ",result[i][j]);
        }
        printf("\n");
    }
    return 0;
}
