#include<stdio.h>
int main()
{
    int lb,ub,i,n;
    printf("Enter the starting number:");
    scanf("%d",&lb);
    printf("Enter the ending number:");
    scanf("%d",&ub);
    printf("Enter the number to find its divisibles:");
    scanf("%d",&n);
    for(i=lb;i<=ub;i++)
    {
        if(i%n==0)
        {
            printf("%d\n",i);
        }
    }
    return 0;
}
