#include<stdio.h>
void main()
{
    int p=6;
    int q=3;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=0;i<=n;i++)
    {
        printf("%d ",p);
        p+=q;
        q+=2;
    }

}
