#include<stdio.h>
#include<math.h>
void main()
{
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n;j++)
        {
            i=i*(pow(10,i)-1)/9;
            printf("%d ",i);
        }
        printf("\n");
    }
}
