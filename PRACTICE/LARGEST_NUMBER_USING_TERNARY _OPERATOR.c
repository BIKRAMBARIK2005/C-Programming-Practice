#include<stdio.h>
int main()
{
    int a,b,c;
    printf("Enter a,b,c:\n");
    scanf("%d%d%d",&a,&b,&c);
    int result=(a>b)?((a>c)?a:c):((b>c)?b:c);
    printf("Largest number:%d",result);
}
