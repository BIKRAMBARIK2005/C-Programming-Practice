#include<stdio.h>
#include<stdlib.h>
#define MAX 20
void inputarray(int arr[],int n)
{
    printf("Enter array elements:\n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
}
int search(int arr[],int n,int val)
{
    for(int i=0;i<n;i++)
    {
        printf("Pass %d:Comparing %d with %d\n",i,arr[i],val);
        if(arr[i]==val)
        {
            printf("Position of %d:%d\n",val,i);
            exit(1);
        }
    }
    printf("All checked %d not found\n",val);
    exit(1);
}
int main()
{
    int n,arr[MAX],val,pos;
    printf("Enter the size of the array:\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("ERROR:Empty List\n");
        exit(EXIT_FAILURE);
    }
    inputarray(arr,n);
    printf("Enter the value:\n");
    scanf("%d",&val);
    pos=search(arr,n,val);
    if(pos!=-1)
    {
        printf("Position of %d:%d\n",val,pos);
    }
    else
    {
        printf("All checked:%d is not found\n",val);
    }
    return 0;
}
