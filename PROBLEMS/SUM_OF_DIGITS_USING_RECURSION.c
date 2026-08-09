#include<stdio.h>
int sumOFDigits(int n)
{
    if(n==0)
    {
        return 0;
    }
    return (n%10)+sumOFDigits(n/10);
}
int main()
{
    int number;
    printf("Enter any number:");
    scanf("%d",&number);
    if(number<0)
    {
        number=-number;
    }
    int result=sumOFDigits(number);
    printf("The sum of the digits of the number is: %d",result);
    return 0;
}
