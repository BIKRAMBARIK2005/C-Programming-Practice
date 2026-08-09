#include<stdio.h>
void merge(int arr[],int mid,int left,int right)
{
    int i,j,k;
    int n1=mid-left+1;
    int n2=right-mid;
    int L[n1],R[n2];
    for(int i=0;i<n1;i++)
    {
        L[n1]=arr[left+i];
    }
    for(int j=0;j<n2;j++)
    {
        R[n2]=arr[mid+1+j];
    }
    i=0;
    j=0;
    k=left;
    while(i<n1 && j<n2)
    {
        if(L[i]<=R[j])
        {
            arr[k++]=L[i++];
        }
        else
        {
            arr[k++]=R[j++];
        }
    }
    while(i<n1)
    {
        arr[k++]=L[i++];
    }
    while(j<n2)
    {
        arr[k++]=R[j++];
    }
}
void mergeSort(int arr[],int left,int right)
{
    if(left<right)
    {
        int mid=left+(right-left)/2;
        mergeSort(arr,mid,left);
        mergeSort(arr,mid+1,right);
        merge(arr,left,mid,right);
    }
}
void printArray(int arr[],int size)
{
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
}
int main()
{
    int arr_size;
    printf("Enter the array size:\n");
    scanf("%d",&arr_size);
    int arr[arr_size];
    arr_size=sizeof(arr)/sizeof(arr[0]);
    printf("Enter the array elements:\n");
    for(int i=0;i<arr_size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Original array:\n");
    printArray(arr,arr_size);
    mergeSort(arr,0,arr_size-1);
    printf("\nThe sorted array:\n");
    printArray(arr,arr_size);
    return 0;
}
