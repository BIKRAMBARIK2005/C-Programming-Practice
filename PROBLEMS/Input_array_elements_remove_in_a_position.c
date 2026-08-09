#include<stdio.h>
int main()
{
    int n,pos;
    printf("Enter array size:\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid array size\n");
        return 1;
    }
    int arr[n];
    printf("Enter the array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the position in the array:\n");
    scanf("%d",&pos);
    if(pos<0 || pos>n)
    {
        printf("Invalid position int the array\n");
        return 1;
    }
    for(int i=pos-1;i<n-1;i++)
    {
        arr[i]=arr[i+1];
    }
    n--;
    printf("Array elements after deletion:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;

}
