#include<stdio.h>
int main()
{
    int arr[5],i,sum=0;
    printf("Enter five values:\n");
    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    for(i=0;i<5;i++)
    {
        if(arr[i]%2==0)
        {
            sum+=arr[i];
        }
    }
    printf("Even numbers sum:%d",sum);
    return 0;
}
