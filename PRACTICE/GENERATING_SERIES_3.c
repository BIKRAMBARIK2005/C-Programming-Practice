#include<stdio.h>
void main()
{
    int p=10;
    int q=5;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            printf("%d ",q);
            q+=10;
        }
        else
        {
            printf("%d ",p);
            p+=50;
        }
    }
}
