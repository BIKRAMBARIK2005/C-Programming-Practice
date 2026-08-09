#include<stdio.h>
void deleteElement(int arr[],int *size,int index)
{
    if(index<0 || index>=*size)
    {
        printf("Invalid index\n");
        return;
    }
    for(int i=index;i<*size-1;i++)
    {
        arr[i]=arr[i+1];
    }
    (*size)--;
}
void printArray(int arr[],int size)
{
    printf("The updated array:\n");
    for(int i=0;i<size;i++)
    {
        printf("%d ",arr[i]);
    }
}
int main()
{
    int size,i,index;
    printf("Enter the size of the array:\n");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the %d elements:\n",size);
    for(i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the index to delete:\n");
    scanf("%d",&index);
    deleteElement(arr,&size,index);
    printf("Array after deletion:\n");
    printArray(arr,size);
    return 0;
}
