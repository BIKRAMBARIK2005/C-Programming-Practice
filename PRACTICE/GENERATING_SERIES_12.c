#include<stdio.h>
#include<math.h>
void main()
{
    int n,i;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        float p=i*(pow(10,i)-1)/9;
        printf("%.0f ",p);
    }
}
