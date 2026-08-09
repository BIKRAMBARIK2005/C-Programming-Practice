#include<stdio.h>
int main()
{
    int number,digit;
    printf("Enter the 6 digit number:");
    scanf("%d",&number);
    if((number>=100000) && (number<=999999))
    {
        printf("Individual numbers:\n");

        int divisor=100000;
        while(divisor>0)
        {
            digit=number/divisor;
            printf("%d\n",digit);
            number=number%divisor;
            divisor=divisor/10;
        }
    }
    else
    {
        printf("Invalid input!!! please enter 6 digit numbers ");
    }
    return 0;
}
