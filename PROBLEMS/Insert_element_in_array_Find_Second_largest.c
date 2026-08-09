#include<stdio.h>
void Secondlargest(int arr[],int size)
{
    if(size<2)
    {
        printf("Array must have at least two elements\n");
        return;
    }
    int largest=arr[0],secondlargest=-1;
    for(int i=0;i<size;i++)
    {
        if(arr[i]>largest)
        {
            secondlargest=largest;
            largest=arr[i];
        }
        else if(arr[i]>secondlargest && arr[i]!=largest)
        {
            secondlargest=arr[i];
        }
    }
    if(secondlargest==-1)
    {
        printf("No second largest element is not found\n");
    }
    else
    {
        printf("Second largest element in array is %d",secondlargest);
    }

}
int main()
{
    int size;
    printf("Enter the size of the array:");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the elements of the array:");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    Secondlargest(arr,size);
    return 0;
}
