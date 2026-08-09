/*Question LA3.3
  Write a C program to input a number and display its reverse.
Avoid displaying extra characters while taking input and displaying output.
Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input   Result

83      38*/
#include<stdio.h>
int main()
{
    int num,rem,rev=0;
    printf("Enter the number:");
    scanf("%d",&num);
    for(;num!=0;num/=10)
    {
        rem=num%10;
        rev=rev*10+rem;
    }
    printf("The reversed number is:%d",rev);
    return 0;
}
/*
Input     Expected     Got

83        38           38

95        59           59

761       167          167

Passed all tests!*/
