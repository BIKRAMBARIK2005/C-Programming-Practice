#include<stdio.h>
#include<stdlib.h>
#define MAX 20
void inputarray(int arr[],int len)
{
    printf("Enter the array elements:\n");
    for(int i=0;i<len;i++)
    {
        scanf("%d",&arr[i]);
    }
}
void printarray(int arr[],int len)
{
    for(int i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
void inssort(int arr[],int len)
{
    int i,j,key;
    for(int i=0;i<len;i++)
    {
        key=arr[i];
        j=i-1;
        while(j>=0 && arr[j]>key)
        {
            arr[j+i]=arr[j];
            j--;
        }
        arr[j+1]=key;
        printf("Pass %d: ",i);
        printarray(arr,len);
    }
}
int main()
{
    int arr[MAX],len;
    printf("Enter the length of the array:\n");
    scanf("%d",&len);
    if(len<=0)
    {
        printf("ERROR:Empty List\n");
        exit(EXIT_FAILURE);
    }
    inputarray(arr,len);
    inssort(arr,len);
    return 0;

}
