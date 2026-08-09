#include<stdio.h>
int main()
{
    int s=0,c=0,i=0,n=0;
    printf("Please write n:");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        if((i%2)==0)
        {
            s-=i;
        }
        else
        {
            s+=i;
        }
    }
    printf("Sum =%d\n",s);
    return 0;
}
