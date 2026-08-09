
/*Question LA3.1
  Write a C program for reading the marks. Display "Passed" or "Failed" using pass mark as 40.

Avoid displaying extra characters, e.g. "Enter number" etc. while taking input and displaying output.

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD

For example:


Input   Result

92      Passed*/
#include<stdio.h>
int main()
{
    int n;
    printf("Enter the marks: ");
    scanf("d",&n);
    if(n>39)
    {
        printf("Passed");
    }
    else
    {
        printf("Failed");
    }
}
/*Input     Expected    Got

92          Passed      Passed

40          Passed      Passed

63          Passed      Passed

27          Failed      Failed

32          Failed      Failed

23          Failed      Failed





Passed all tests!

Correct
Marks for this submission: 3.00/3.00.*/

