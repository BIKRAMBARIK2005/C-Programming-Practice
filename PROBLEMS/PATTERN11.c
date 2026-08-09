#include<stdio.h>
int main()
{
    int i,j,k;
    k=1;
    for(i=1;i<=5;i++)
    {
        for(j=1;j<=i;j++)
        {
            if(k==10)
            {
                k=0;
            }
            printf("%d",k++);
        }
        printf("\n");
    }
    return 0;
}
