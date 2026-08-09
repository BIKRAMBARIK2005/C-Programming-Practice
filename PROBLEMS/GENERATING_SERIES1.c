#include<stdio.h>
#include<math.h>
int main()
{
    int n,i=0,j=1;
    long int fact=1;
    printf("Enter the limit for the series:\n");
    scanf("%d",&n);
    if((n%2)!=0)
    {
        n-=1;
    }
    printf("X+");
    for(i=1;i<=n;)
    {
        fact=1,j=1;
        while(j<=i)
        {
            fact*=j;
            j++;
        }
        printf("\tX^%d/%ld\t+",i,fact);
        i*=2;
    }
    return 0;
}
