#include<stdio.h>
int is_Armstrong(int num)
{
    int temp,lastdigit,sum=0;
    temp=num;
    while(temp!=0)
    {
        lastdigit=temp%10;
        sum+=lastdigit*lastdigit*lastdigit;
        temp/=10;
    }
    if(sum==num)
    {
        return 1;
    }
    else
    {
        return 0;
    }
}
void print_Armstrong(int start,int end)
{
    for(int i=start;i<=end;i++)
    {
        if(is_Armstrong(i))
        {
            printf("%d ",i);
        }
    }
}
int main()
{
    int start,end;
    printf("Enter starting number:\n");
    scanf("%d",&start);
    printf("Enter ending number:\n");
    scanf("%d",&end);

    printf("\nArmstrong number:\n");
    print_Armstrong(start,end);
    return 0;
}
