#include<stdio.h>
void mergeAndSort(int arr1[],int arr2[],int merged[],int n)
{
    int i,j;
    for(i=0;i<n;i++)
    {
        merged[i]=arr1[i];
    }
    for(j=0;j<n;j++)
    {
        merged[i+j]=arr2[j];
    }
    int temp;
    for(i=0;i<2*n-1;i++)
    {
        for(j=i+1;j<2*n;j++)
        {
            if(merged[i]<merged[j])
            {
                temp=merged[i];
                merged[i]=merged[j];
                merged[j]=temp;
            }
        }
    }
}
int main()
{
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int arr1[n],arr2[n],merged[2*n];
    printf("Enter the elements of the array1:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
    }
    printf("Enter the elements of the array2:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr2[i]);
    }
    mergeAndSort(arr1,arr2,merged,n);
    printf("Merged and sorted elements in descending order:");
    for(int i=0;i<2*n;i++)
    {
        printf("%d ",merged[i]);
    }
    printf("\n");
    return 0;
}
