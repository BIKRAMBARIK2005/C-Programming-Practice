/*Question LA3.1
 Write a C program to input 2 numbers and display the maximum.

Avoid displaying extra characters while taking input (e.g. "Enter number" etc.) and displaying output.
Ensure to follow the given example for input and output.

Result

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input    Result

2        3

3*/
#include<stdio.h>
int main()
{
    int a,b;
    printf("Enter the value of a: \n");
    scanf("%d",&a);
    printf("Enter the value of b: \n");
    scanf("%d",&b);
    if(b>a)
    {
        printf("Maximum number: %d",b);
    }
    else
    {
        printf("Maximum number: %d",a);
    }
    return 0;
}
/*Input   Expected   Got

  2       3          3

  3

  10      10         10

  3

  0        0         0

  -3

  -5       -5        -5

  -10*/






