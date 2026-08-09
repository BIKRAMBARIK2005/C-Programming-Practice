/*Question LA4.1
Write a C program to declare nums as an array and initialize with following integer elements: 20, 30, 10,
40, 55. Input a position and display element in that position.
Please note position must be >= 0 and pos must be less than maximum size; display "ERROR" otherwise.

Avoid displaying extra characters while taking input and displaying output. No need of providing input and
output prompts.
Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented by UD*/
#include<stdio.h>
int main()
{
    int nums[]={20,30,10,40,55};
    int size=sizeof(nums)/sizeof(nums[0]);
    int pos;
    printf("The position in the(0 to %d):",size-1);
    scanf("%d",&pos);
    if(pos>=0 && pos<5)
    {
        printf("The Element in %d th position is:%d\n",pos,nums[pos]);
    }
    else
    {
        printf("ERROR\n");
    }
    return 0;
}
