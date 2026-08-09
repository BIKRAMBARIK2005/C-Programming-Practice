#include<stdio.h>
int main()
{
    int n,i;
    float sum=0,average;
    printf("Enter the number of integer:\n");
    scanf("%d",&n);
    int numbers[n];
    printf("Enter the integer numbers:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&numbers[i]);
        sum+=numbers[i];
    }
    average=sum/n;
    printf("The average of the integer numbers:%.2f\n",average);
    return 0;
}
