/*Question LA3.2
Write a C program to display "Hello" 10 times in consecutive lines.

Avoid displaying extra characters while taking input and displaying output.

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD

For example:

Result

Hello

Hello

Hello

Hello

Hello

Hello

Hello

Hello

Hello

Hello*/
#include<stdio.h>
int main()
{
    int n;
    for(n=0;n<10;n++)
    {
        printf("Hello\n");
    }
    return 0;
}
/*Expected    Got

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Hello         Hello

Passed all tests!*/
