#include<stdio.h>
int main()
{
    int n,pos,newelement;
    printf("Enter the array size:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid size of the array:\n");
        return 1;
    }
    int arr[n+1];
    printf("Enter the array elements:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter new element:\n");
    scanf("%d",&newelement);
    printf("Enter the position for insert an element:\n");
    scanf("%d",&pos);
    if(pos<1 || pos>n+1)
    {
        printf("Invalid position of the array\n");
        return 1;
    }
    for(int i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=newelement;
    n++;
    printf("Array elements after insert:\n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}
