#include<stdio.h>
int main()
{
    int num,reverse=0;
    printf("Enter a number:");
    scanf("%d",&num);
    if(num==0)
    {
        printf("Error:0 reverse is not possible!!!");
    }
    while(num!=0)
    {
         int digit=num%10;
         reverse=reverse*10+digit;
         num/=10;
    }
    printf("The reverse of the number is %d",reverse);
    return 0;
}
