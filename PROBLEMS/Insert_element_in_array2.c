#include<stdio.h>
int main()
{
    int i,pos,elem,n,arr[100];
    printf("Enter the number of elements in the array:");
    scanf("%d",&n);
    printf("Enter the elements in the array:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the position in the array where element is to be inserted:\n");
    scanf("%d",&pos);
    printf("Enter the new element:\n");
    scanf("%d",&elem);
    if(pos<0 || pos>n+1)
    {
        printf("Invalid position\n");
        return 1;
    }
    for(i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=elem;
    n++;
    printf("Updated array:\n");
    for(i=0;i<n;i++)
    {
       printf("%d ",arr[i]);
    }
    return 0;
}
