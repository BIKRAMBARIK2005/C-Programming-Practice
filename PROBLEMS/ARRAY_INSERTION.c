#include<stdio.h>
int main()
{
    int i,n,pos,val;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Please enter a positive number\n");
    }
    int arr[n];
    printf("Enter the array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("\nEnter the position where element is to be inserted:");
    scanf("%d",&pos);
    if(pos<0 && pos>n)
    {
        printf("Invalid position\n");
    }
    printf("Enter the value is to be inserted:");
    scanf("%d",&val);
    for(i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos]=val;
    n++;
    printf("Array after insertion:");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
