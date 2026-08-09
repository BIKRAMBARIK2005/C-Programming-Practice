#include<stdio.h>
#include<math.h>
int main()
{
    int num,on,result=0,n=0,rem;
    printf("Enter a number:");
    scanf("%d",&num);
    on=num;
    while(on!=0)
    {
        on/=10;
        n++;
    }
    while(on!=0)
    {
        rem=on%10;
        result+=pow(rem,n);
        on/=10;
    }
    if(result==num)
    {
        printf("%d is a Armstrong number",num);
    }
    else
    {
        printf("%d is not a Armstrong number",num);
    }
    return 0;
}
