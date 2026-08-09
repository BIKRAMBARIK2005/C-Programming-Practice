#include<stdio.h>
int main()
{
    int n,i;
    float value,average,sum=0.0;
    printf("Enter how many integer...:\n");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Please a positive value:\n");
        return 1;
    }
    for(i=1;i<=n;i++)
    {
        printf("Enter number %d:",i);
        scanf("%f",&value);
        sum+=value;
    }
    average=(float)sum/n;
    printf("Average: %f",average);
    return 0;
}
