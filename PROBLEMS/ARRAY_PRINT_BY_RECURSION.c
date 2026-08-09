#include<stdio.h>
void printElement(int arr[],int start,int len)
{
    if(start>=len)
    {
        return;
    }
    printf("%d ",arr[start]);
    printElement(arr,start+1,len);//Create the recursive function
}
int main()
{
    int n,i;
    printf("Enter the number of elements the array:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the %d array elements:\n",n);
    for(int i = 0; i < n; i++);
    {
        scanf("%d",&arr[i]);
    }
    printf("The Printed array: ");
    printElement(arr,0,n);
}
