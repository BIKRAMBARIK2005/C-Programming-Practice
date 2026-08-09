/*Question LA3.3
Write a C program to input and check whether it is a prime number or not. Display "PRIME" or "NOT A
PRIME" accordingly.

Avoid displaying extra characters while taking input and displaying output.
Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input    Result

5        PRIME*/
#include<stdio.h>
//Function check wheather it is prime or not
int is_prime(int num)
{
    int i;
    if(num<2)
    {
        return 0;//NOT PRIME
    }
    for(int i=2;i*i<=num;i++)
    {
        if(num%i==0)
        {
            return 0;//PRIME
        }
        return 1;//PRIME
    }
}
int main()
{
    int num;
    printf("Enter any number:");
    scanf("%d",&num);
    if(is_prime(num))
    {
        printf("PRIME");
    }
    else
    {
        printf("NOT A PRIME");
    }
    return 0;
}
