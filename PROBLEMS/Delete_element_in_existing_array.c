#include<stdio.h>
void deleteElement(int arr[],int *size,int pos)
{
    if(pos<0 || pos>=*size)
    {
        printf("Invalid position...\n");
        return;
    }
    for(int i=pos;i<*size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    (*size)--;
}
int main()
{
    int arr[100],size,pos;
    printf("Enter the array size: \n");
    scanf("%d",&size);
    printf("Enter the %d array elements: \n",size);
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the position where the value is to be delete(0 base index): \n");
    scanf("%d",&pos);
    deleteElement(arr,&size,pos);
    printf("Array after Deletion:");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
    return 0;
}
