/*Question LA4.1
Write a C program to declare nums as an array and initialize with following integer elements: 20, 30, 10,
40, 55. Input a position, access element in that position and add 100 to that element. Now display the
revised array in reverse order with space character separation.

Avoid displaying extra characters while taking input and displaying output. No need of providing input and
output prompts.

Powered with PAGA*

* Programming Assistant Grading Assistant tool implemented*/
#include<stdio.h>
int main()
{
    int nums[]={20,30,10,40,55};
    int size=sizeof(nums)/sizeof(nums[0]);
    int pos;
    printf("Enter the Element in(0 to %d):",size-1);
    scanf("%d",&pos);
    if(pos>=0 && pos<5)
    {
        nums[pos]=nums[pos]+100;
        printf("The element in %d th position:%d\n",pos,nums[pos]);
    }
    else
    {
        printf("ERROR\n");
    }
    return 0;
}
