#include<stdio.h>
int main()
{
    int r,c,sp,n,num;
    char p,rch='a';
    printf("Enter no of rows:");
    scanf("%d",&num);
    n=num;
    for(r=1;r<=num;r++,n--,rch++)
    {
        for(c=r;c>=1;c--)
        {
            printf("%d",c);
        }
        for(sp=0;sp<=n;sp++)
        {
            printf(" ");
        }
        for(p=rch;p>='a';p--)
        {
            printf("%c",p);
        }
        printf("\n");
    }
    return 0;
}
