#include<stdio.h>
int main()
{
    int i,start,end;
    printf("Enter starting number:");
    scanf("%d",&start);
    printf("Enter ending number:");
    scanf("%d",&end);
    if(start<0 || end<0)
    {
        printf("Please enter positive integer\n");
    }
    printf("Even numbers:\n");
    for(i=start;i<=end;i++)
    {
        if(i%2==0)
        {
            printf("%d ",i);
        }
    }
    printf("\n");
    printf("Odd numbers:\n");
    for(i=start;i<=end;i++)
    {
        if(i%2!=0)
        {
            printf("%d ",i);
        }
    }
    return 0;
}
