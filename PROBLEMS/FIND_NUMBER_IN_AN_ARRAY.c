#include<stdio.h>
int main()
{
    int num,n,found=0;
    printf("Enter the array size:");
    scanf("%d",&n);
    if(n<=0)
    {
        printf("Error:Array size can't negative or zero!!!");
    }
    int number[n];
    printf("Enter the numbers:");
    for(int i=0;i<n;i++)
    {
        printf("Element %d:",i+1);
        scanf("%d",&number[i]);
    }
    printf("Which number we try to find?:");
    scanf("%d",&num);
    for(int i=0;i<n;i++)
    {
        if(number[i]==num)
        {
            printf("The %d number is found at %d(index %d)\n",num,i+1,i);
        }
        found=1;
        break;
    }
    if(!found)
    {
        printf("%d is not found in the series\n");
    }
    return 0;
}
