#include<stdio.h>
int linear_search(int arr[],int n,int target)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==target)
        {
             return i;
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
    int target;
    printf("Enter the value which you try to search:\n");
    scanf("%d",&target);

    int result=linear_search(arr,n,target);
    if(result!=-1)
       printf("Element is found at index %d",result);
    else
        printf("Element is not found...");
    return 0;
}
