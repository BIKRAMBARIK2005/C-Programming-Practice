#include<stdio.h>
#include<stdlib.h>
int compare(const void *a,const void *b)
{
    return (*(int *)a-*(int *)b);
}
int calculate_median(int arr[],int n)
{
    qsort(arr,n,sizeof(int),compare);
    if(n % 2 == 0)
    {
        return (arr[n / 2 - 1]+arr[n / 2]) / 2.0;
    }
    else
    {
        return arr[n / 2];
    }
}
int main()
{
    int n;
    printf("Enter the number of elements:\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid number of elements:\n");
        return 1;
    }
    int arr[n];
    printf("Enter %d elements:\n",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    double median=calculate_median(arr,n);
    printf("The median of the elements:%.2f\n",median);
    return 0;
}
