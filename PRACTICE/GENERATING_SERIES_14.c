#include<stdio.h>
void main()
{
    int a=1,b=2,c=5,next;
    int n;
    printf("Enter n:\n");
    scanf("%d",&n);
    printf("%d %d %d ",a,b,c);
    for(int i=1;i<=n;i++)
    {
        next=a+b+c;
        printf("%d ",next);
        a=b;
        b=c;
        c=next;

    }
}
