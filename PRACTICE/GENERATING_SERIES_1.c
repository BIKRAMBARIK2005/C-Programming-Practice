#include<stdio.h>
void main()
{
    int n,p=1;
    printf("Enter how many terms:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        if(i%2==0)
        {
            printf("%d ",p);
        }
        else
        {
            printf("%d ",-p);
        }
        p+=3;
    }
}
