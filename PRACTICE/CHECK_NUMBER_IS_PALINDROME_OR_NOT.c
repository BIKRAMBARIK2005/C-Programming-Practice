#include<stdio.h>
int main()
{
    int rem,rev,num;
    printf("Enter a number:\n");
    scanf("%d",&num);
    rev=0;
    int temp=num;
    while(temp!=0)
    {
        rem=temp%10;
        temp/=10;
        rev=rev*10+rem;

    }
    if(num==rev)
    {
        printf("%d is a palindrome number\n",num);
    }
    else
    {
        printf("%d is not a palindrome number\n",num);
    }
    return 0;
}
