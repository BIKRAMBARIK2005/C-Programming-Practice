#include<stdio.h>
int main()
{
    int i,n,pos,value;
    printf("Enter the number of elements in the array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the %d elements:",n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the position to insert the element(1 to %d)",n+1);
    scanf("%d",&pos);
    if(pos<1 && pos>n+1)
    {
        printf("Invalid position\n");
        return 1;
    }
    printf("Enter the value which we try to insert:");
    scanf("%d",&value);
    for(i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1]=value;
    n++;
    printf("The array elements after insertion:");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}
