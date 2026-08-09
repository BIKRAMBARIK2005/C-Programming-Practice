#include<stdio.h>
void main()
{
    int n;
    printf("Enter array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:\n");
    for(int i=0;i<=n-1;i++)
    {
        scanf("%d",&arr[i]);
    }
    int max=arr[0];
    int min=arr[0];
    for(int i=0;i<=n-1;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
        else if(arr[i]<min)
        {
            min=arr[i];
        }
        else
        {
            printf("");
        }

    }
    printf("MAXIMUM NUMBER:%d\n",max);
    printf("MINIMUM NUMBER:%d",min);
}
