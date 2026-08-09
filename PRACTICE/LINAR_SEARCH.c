#include<stdio.h>
int linear_search(int arr[],int n,int target)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target)
        {
            return i+1;
        }
    }
    return -1;
}
int main()
{
    int n,val;
    printf("Enter the size of the array:\n");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the array elements:\n");
    for(int i=0;i<n;i++)
    {
        printf("Enter element %d->",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the value which you try to find:\n");
    scanf("%d",&val);
    int result=linear_search(arr,n,val);
    if(result!=-1)
    {
        printf("Element found at index %d\n",result);
    }
    else
    {
        printf("Element is not found in the array\n");
    }
    return 0;
}
