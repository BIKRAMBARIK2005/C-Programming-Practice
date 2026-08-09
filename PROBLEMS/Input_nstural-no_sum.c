/*Question LA3.2
Write a C program to input n, read n integers and display their sum. Ensure to put comments. No need
to declare arrays.

Avoid unnecessary declarations and extra characters while taking input and displaying output

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD
For example:

Input    Result

2        8

3 5*/
#include<stdio.h>
int main()
{
    int n,x,sum=0;
    printf("Enter how many natural no:");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the %d th natural numbers:",i+1);
        scanf("%d",&x);
        sum+=x;//sum=sum+x;
    }
    printf("The sum of natural numbers: %d",sum);
    return 0;
}
/*Input    Expected     Got

 2         8            8

 3 5*/



