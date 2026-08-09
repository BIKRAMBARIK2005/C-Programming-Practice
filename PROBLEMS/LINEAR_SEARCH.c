#include<stdio.h>
int linearsearch(int arr[],int n,int key)
{
    for(int i=0;i<n;i++)
    {
        if(arr[i]==key)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    int n,key;
    printf("\nEnter the array size:\n");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter the array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nEnter the value which you try to find:\n");
    scanf("%d",&key);
    int result=linearsearch(arr,n,key);
    if(result!=-1)
    {
        printf("The element %d is found ad index %d\n",key,result);
    }
    else
    {
        printf("Element is not found!!!");
    }
    return 0;
}
