#include<stdio.h>
int binary_search(int arr[],int right,int left,int target)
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
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int val;
    printf("enter the element which you try to find:\n");
    scanf("%d",&val);
    int result=binary_search(arr,0,n-1,val);
    if(result==-1)
    {
        printf("The element is not found\n");
    }
    else
    {
        printf("Element is found at index(0 base index):%d",result);
    }
    return 0;
}
