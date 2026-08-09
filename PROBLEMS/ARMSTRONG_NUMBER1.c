#include<stdio.h>
int main()
{
    int result,originalnum,rem,n,num;
    for(num=1;num<=1000;num++)
    {
        originalnum=num;
        result=0;
        n=0;
        int temp=num;
        while(temp!=0)
        {
            temp/=10;
            n++;
        }
        temp=num;
        while(temp!=0)
        {
            rem=temp%10;
            result+=pow(rem,n);
            temp/=10;
        }
        if(result==originalnum)
        {
            printf("%d ",originalnum);
        }
    }
    return 0;
}
