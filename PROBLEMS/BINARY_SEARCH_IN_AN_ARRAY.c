#include<stdio.h>
int binary_search(int arr[],int size,int target)
{
    int left=0,right=size-1;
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
    int n;
    printf("Enter the number of elements:\n");
    scanf("%lf",&n);
    int arr[n];
    printf("Enter the elements :\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

}
