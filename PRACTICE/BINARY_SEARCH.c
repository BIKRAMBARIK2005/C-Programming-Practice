#include<stdio.h>
int binary_search(int arr[],int left,int right,int target)
{
    while(left<=right)
    {
        int mid=left+(right-left)/2;
        if(arr[mid]==target)
        {
            return mid;
        }
        if(arr[mid]<target)
        {
            left=mid+1;
        }
        else
        {
            right=mid-1;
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
        printf("Enter elements %d->",i+1);
        scanf("%d",&arr[i]);
    }
    printf("Enter the value which you try to find:\n");
    scanf("%d",&val);
    int result=binary_search(arr,0,n-1,val);
    if(result==-1)
    {
        printf("Element is not found int the array\n");
    }
    else
    {
        printf("Element is found at index %d\n",result);
    }
    return 0;
}
