#include<stdio.h>
int main()
{
    int i,j,k,l;
    for(i=1;i<=997;i++)
    {
        for(j=i+1;j<=998;j++)
        {
            for(k=j+1;k<=999;k++)
            {
                l=i+j+k;
                if(k<l && l<=1000)
                {
                    printf("i=%d j=%d k=%d l=%d\n",i,j,k,l);
                }
            }
        }
    }
    return 0;
}
