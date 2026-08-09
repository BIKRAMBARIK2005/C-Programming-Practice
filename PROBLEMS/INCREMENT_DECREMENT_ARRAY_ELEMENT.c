#include<stdio.h>
void disp(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
void incr(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        arr[i]=arr[i]+1;
    }
}
void decr(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        arr[i]=arr[i]-1;
    }
}
int main()
{
    int i,n;
    printf("Enter the number of elements:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    disp(arr,n);
    incr(arr,n);
    printf("\nArray after increment of array elements:\n");
    disp(arr,n);
    decr(arr,n);
    printf("\nArray after decrement of array elements:\n");
    disp(arr,n);
    return 0;
}
