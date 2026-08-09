#include<stdio.h>
void main()
{
    int c=1;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int k=1;k<=n-i;k++)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            if(j==1 || i==1)
            {
                c=1;
            }
            else
            {
                c=c*(i-j+1)/(j-1);
            }
            printf("%4d",c);
        }
        printf("\n");
    }
}
