#include<stdio.h>
int main()
{
    int i,j,rows,cols;
    printf("Enter the number of rows:");
    scanf("%d",&rows);
    printf("Enter the number of columns:");
    scanf("%d",&cols);
    for(i=1;i<=rows;i++)
    {
        for(j=i;j<=cols;j++)
        {
            printf("%d",j);
        }
        for(j=i;j>1;j--)
        {
            printf("%d",cols);
        }
        printf("\n");
    }
    return 0;
}
