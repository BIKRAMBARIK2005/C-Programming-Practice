#include<stdio.h>
#include<math.h>
void main()
{
    int n;
    printf("Enter how many terms:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {

        printf("%d ",i*i*i);
    }
}
