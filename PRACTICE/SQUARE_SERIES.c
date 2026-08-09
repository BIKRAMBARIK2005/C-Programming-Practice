#include<stdio.h>
#include<math.h>
void main()
{
    int n;
    printf("Enter how many terms of square series:\n");
    scanf("%d",&n);
    printf("Square series of %d terms:\n",n);
    for(int i=1;i<=n;i++)
    {

        printf("%d ",i*i);
    }
}
