/*Question LA4.1
Write a C function to return the largest element in array arr with n elements:
int largest(int arr[], int n)

Write only the above function, and not the full code with main(). Do not print anything from the function.
Avoid displaying extra characters while taking input and displaying output. No need of providing input and
output prompts.

For example:
   input          Result
   4              35
   15 35 21 7*/
#include<stdio.h>
int largest(int arr[],int n)
{
    if(n<=0)
    {
        return -1;
    }
    int max=arr[0];
    for(int i=1;i<n;i++)
    {
        if(arr[i]>max)
        {
            max=arr[i];
        }
    }
    return max;
}
int main()
{
    int n;
    printf("Enter the number of elements in this array:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Invalid array: \n");
        return 1;
    }
    int arr[n];
    printf("Enter %d array elements:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("The largest element of the array:%d\n",largest(arr,n));
    return 0;
}

