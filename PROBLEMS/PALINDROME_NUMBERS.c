#include<stdio.h>

int ispalindrome(int num)
{
    int rev=0,rem,original=num;
    while(num!=0)
    {
        rem=num%10;
        rev=rev*10+rem;
        num/=10;
    }
    return original==rev;
}
void findpalindrome(int m,int n)
{
    printf("Palindrome numbers between %d and %d are:\n",m,n);
    for(int i=m;i<=n;i++)
    {
        if(ispalindrome(i))
        {
            printf("%d ",i);
        }
    }
    printf("\n");
}
int main()
{
    int m,n;
    printf("Enter starting point:");
    scanf("%d",&m);
    printf("Enter ending point:");
    scanf("%d",&n);
    findpalindrome(m,n);
    return 0;
}
