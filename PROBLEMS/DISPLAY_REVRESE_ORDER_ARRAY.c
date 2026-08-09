#include<stdio.h>
int main()
{
    int n;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int numbers[n];
    printf("Enter the numbers");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&numbers[i]);
    }
    printf("The reverse array:");
    for(int i=n;i>=0;i--)
    {
        printf("%d ",numbers[i]);
    }
    printf("\n");
    return 0;
}
