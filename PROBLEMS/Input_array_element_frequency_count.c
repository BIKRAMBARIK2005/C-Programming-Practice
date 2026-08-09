#include<stdio.h>
void countFrequency(int arr[],int size)
{
    int freq[size];
    for(int i=0;i<size;i++)
    {
        freq[i]=-1;
    }
    for(int i=0;i<size;i++)
    {
        if(freq[i]==0)
        {
            continue;
        }
        int count=1;
        for(int j=i+1;j<size;j++)
        {
            if(arr[i]==arr[j])
            {
                count++;
                freq[j]=0;
            }
        }
        freq[i]=count;
    }
    printf("The Frequency elements\n");
    printf("-----------\n");
    for(int i=0;i<size;i++)
    {
        if(freq[i]!=0)
        {
            printf("%d  |  %d\n",arr[i],freq[i]);
        }
    }
}
int main()
{
    int size;
    printf("Enter the array size:");
    scanf("%d",&size);
    int arr[size];
    printf("Enter the array elements:");
    for(int i=0;i<size;i++)
    {
        scanf("%d",&arr[i]);
    }
    countFrequency(arr,size);
    return 0;
}
