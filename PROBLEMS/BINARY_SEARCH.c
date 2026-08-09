#include<stdio.h>
int binarysearch(int arr[],int left,int right,int target)
{
    while(left<=right)
    {
        int mid=(right+left)/2;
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
    int n,target;
    printf("\nEnter the size of the array:\n");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nEnter the element which you try to find:\n");
    scanf("%d",&target);
    int result=binarysearch(arr,0,n-1,target);
    if(result!=-1)
    {
        printf("\nElement %d is found at index %d\n",target,result);
    }
    else
    {
        printf("Element is not found!!!");
    }
    return 0;
}
