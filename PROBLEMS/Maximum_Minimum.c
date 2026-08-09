#include<stdio.h>
int main()
{
    int i,max,min,numbers[5];
    printf("Enter numbers:");
    for(i=0;i<5;i++)
    {
        scanf("%d",&numbers[i]);
    }
    max=min=numbers[0];
    for(i=0;i<5;i++)
    {
        if(numbers[i]>max)
        {
            max=numbers[i];
        }
        if(numbers[i]<min)
        {
            min=numbers[i];
        }
    }
    printf("Max: %d\n",max);
    printf("Min: %d",min);
    return 0;
}
