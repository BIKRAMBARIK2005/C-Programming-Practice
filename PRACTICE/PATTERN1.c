#include<stdio.h>
int main()
{
    int n,i,j;
    printf("Enter the number of rows:\n");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        int j=i*2;
        if(j==0)
        {
            printf("\n*");
        }
        else
        {
            printf("\n");
            for(int k=0;k<j;k++)
            {
                printf(" ");
                printf("*");
            }
        }
    }
    return 0;
}
