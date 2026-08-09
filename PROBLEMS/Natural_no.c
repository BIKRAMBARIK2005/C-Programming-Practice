/*Question LA3.2
Write a C program to input n and display first n natural numbers as showed in the below example.

Avoid displaying extra characters while taking input and displaying output. No need of providing input and
output prompts.
For example:

  Input   Result

  4       1234*/
#include<stdio.h>
int main()
{
    int x,n;
    printf("Enter how many natural number:");
    scanf("%d",&n);
    for(x=1;x<=n;x++)
    {
        printf("%d ",x);
    }
    return 0;
}
/*Input    Expected     Got

  4        1 2 3 4      1 2 3 4

  2        1 2          1 2

  1        1            1*/
