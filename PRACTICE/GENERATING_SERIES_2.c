#include<stdio.h>
void main()
{
    int p;
    printf("Enter p:\n");
    scanf("%d",&p);
    int n;
    printf("Enter how many terms:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        printf("%d ",p);
        p=p*10+9;
    }
}
