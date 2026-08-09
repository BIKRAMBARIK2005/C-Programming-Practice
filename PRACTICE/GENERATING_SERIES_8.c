#include<stdio.h>
#include<math.h>
void main()
{
    int p=1;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        p=(pow(2,i)-1);
        printf("%i ",p);

    }
}
