#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
int main()
{
    int a,b;
    printf("Enter first number:\n");
    scanf("%d",&a);
    printf("Enter second number:\n");
    scanf("%d",&b);
    printf("\nBefore swapping first number:%d\n",a);
    printf("\nBefore swapping second number:%d\n",b);
    if(a>b)
    {
        a=a+b;
        b=a-b;
        a=a-b;
    }
    else
    {
        b=b-a;
        a=a+b;
        b=a-b;
    }
    printf("\nAfter swapping first number:%d\n",a);
    printf("\nAfter swapping second number:%d\n",b);
    return 0;
}
