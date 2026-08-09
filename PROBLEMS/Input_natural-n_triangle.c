/*Question LA3.3
Write a C program to input n and display a triangle with n rows using sequence of digits starting 1.

Avoid displaying extra characters while taking input and displaying output.
Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input    Result

3        1

         1  2

         1  2 */
#include<stdio.h>
int main()
{
    int n;
    printf("Enter how many natural numbers:");
    scanf("%d",&n);
    for(int i=1;i<=n;i++)
    {
        int n=1;
        int c=i;
        while(c>0)
        {
            printf("%d ",n);
            n++;
            c--;
        }
        printf(" \n");
    }
    return 0;
}
/*
Input   Expected       Got

3       1              1

        1  2           1  2

        1  2  3        1  2  3

1       1              1

2       1              1

        1  2

