#include<stdio.h>
int main()
{
    int n,i=2,s=0;
    printf("Enter how many natural number:");
    scanf("%d",&n);
    while(n>0)
    {
        if(i<=n)
        {
            s=s+1/i;
            printf("%d",s);
            i=i+2;
        }
        else
        {
            printf("%d",s);
        }
    }
    return 0;
}
