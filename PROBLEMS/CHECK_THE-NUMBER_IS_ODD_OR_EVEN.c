#include<stdio.h>
int main()
{
    int num;
    printf("Enter a number:");
    scanf("%d",&num);
    if(num%2!=0)
    {
        printf("The number is a odd number\n");
    }
    else
    {
        printf("The number is even number\n");
    }
    return 0;

}
