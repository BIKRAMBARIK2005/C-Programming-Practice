#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int numbers[n];
    printf("Enter the numbers:");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&numbers[i]);
    }
    int max=numbers[0];
    for(int i=0;i<n;i++)
    {
        if(numbers[i]>max)
        {
            max=numbers[i];
        }
    }
    printf("The maximum number:%d",max);
    return 0;
}
