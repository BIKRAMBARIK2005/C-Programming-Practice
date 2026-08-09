#include<stdio.h>
#include<conio.h>
void main()
{
    int i,j,n;

    printf("Enter the value of n: ");
    scanf("%d",&n);
    //Print upper pyramid
    for(i=1;i<=n;i++)
    {
        for(j=1;j<n;j++)
        {
            printf(" ");
        }
        for(j=1;j<=(2*i-1);j++)
        {
            printf("*");
        }
        printf("\n");
    }
    //Print lower pyramid
    for(i=n;i>=1;i--)
    {
        for(j=1;j<=n;j++)
        {
            printf(" ");
        }
        for(j=1;j<=(2*i-1);j++)
        {
            printf("*");
        }
        printf("\n");
    }
    getch();
}
