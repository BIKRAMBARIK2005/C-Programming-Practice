#include<stdio.h>
int main()
{
    int rem,temp,sum,st,en,num;
    int count=0;
    printf("Starting number of the range:");
    scanf("%d",&st);
    printf("Ending number of the range:");
    scanf("%d",&en);
    for(num=st;num<=en;num++)
    {
        temp=num;
        sum=0;
        while(temp!=0)
        {
            rem=temp%10;
            temp=temp/10;
            sum+=(rem*rem*rem);
        }
        if(sum==num)
        {
            printf("The Armstrong in numbers in the given range:%d\n",sum);
            count++;
        }
    }
    if(count==0)
    {
        printf("There are no Armstrong number in the given range ");
    }
    printf("\n");
    return 0;
}
