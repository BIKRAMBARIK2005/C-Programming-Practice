#include<stdio.h>
int main()
{
    int n,i,j,count=0;
    printf("Enter the number of elements we take input:");
    scanf("%d",&n);
    int arr[n];
    printf("The %d elements of the array are:",n);
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    int visited[n];
    for(int i=0;i<n;i++)
    {
        visited[i]=0;
    }
    for(int i=0;i<n;i++)
    {
        if(visited[i]==1)
        {
            continue;
        }
        int duplicate=0;
        for(int j=i+1;j<n;j++)
        {
            if(arr[i]==arr[j])
            {
                visited[j]=1;
                duplicate=1;
            }
        }
        if(duplicate)
            count++;
    }
    printf("The number of duplicate elements is %d",count);
    return 0;
}
