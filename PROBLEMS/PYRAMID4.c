#include<stdio.h>
int main()
{
    int i,j,k,s,p,q,sp,r,c=1,nos=13;
    for(i=1;i<=4;i++)
    {
        if((i%2)!=0)
        {
            for(j=1;j<=i;j++)
            {
                printf("%2d",i);
            }
            for(s=nos;s>=1;s--)
            {
                printf(" ");
            }
            for(k=1;k<=i;k++)
            {
                printf("%2d",i);
            }
            printf("\n");
            nos=nos-4;
            ++c;
        }
    }
    nos=10;
    c=1;
    for(p=5;(c<4 && p!=0);p++)
    {
        if((p%2)!=0)
        {
            for(q=1;q<=p;q++)
            {
                printf("%2d",p);
            }

            for(sp=nos;sp>=1;sp--)
            {
                printf(" ");
            }
            for(r=1;r<=p;r++)
            {
                printf("%2d",p);
            }
            printf("\n");
            --c;
            nos=nos+8;
        }
    }
    return 0;
}
