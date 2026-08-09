#include<stdio.h>
int main()
{
    int max;
    int arr[5];
    printf("Enter 5 array elements:");
    for(int i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }
    max=arr[0];
    for(int i=0;i<5;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    printf("The maximum array element: %d",max);

    return 0;
}
