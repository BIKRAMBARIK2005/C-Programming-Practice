/*Question LA3.1
Write a C program to input an integer and display whether it is POSITIVE or NEGATIVE. No display when
the value is 0 as 0 is neither "POSITIVE" nor "NEGATIVE".

Avoid displaying extra characters (e.g. "Enter number" etc.) while taking input and displaying output.

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input   Result

-13     NEGATIVE*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter any number: ");
    scanf("%d",&n);
    if(n<0)
    {
        printf("NEGATIVE");
    }
    else if(n>0)
    {
        printf("POSITIVE");
    }
    else
    {
        printf(" ");
    }
    return 0;
}
/*Input

-13

4

5

-9

Expected

NEGATIVE

POSITIVE

POSITIVE

NEGATIVE

Got

NEGATIVE

POSITIVE

POSITIVE

NEGATIVE

70

POSITIVE

POSITIVE*/



