#include<stdio.h>
int binarysearch(int arr[],int left,int right,int target)
{
    if(right>=left)
    {
        int mid=left+(right-left)/2;
        if(arr[mid]==target)
        {
            return mid;
        }
        if(arr[mid]>target)
        {
            return binarysearch(arr,mid-1,left,target);
        }
        else
        {
            return binarysearch(arr,mid+1,right,target);
        }
    }
    return -1;
}
int main()
{
    int n;
    int target;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    n=sizeof(arr)/sizeof(arr[0]);
    printf("Enter the number to search:\n");
    scanf("%d",&target);
    int result=binarysearch(arr,0,n-1,target);
    if(result!=-1)
    {
        printf("Element found at index : %d\n",result);
    }
    else
    {
        printf("Element is not found in the array\n");
    }
    return 0;
}
