#include<stdio.h>
#include<math.h>
int main()
{
    int i,num,prime=1;
    printf("Enter the number:\n");
    scanf("%d",&num);
    for(i=2;i<=sqrt(num);i++)
    {
        if(num%i==0)
        {
            prime=0;
            break;
        }
    }
    if(prime)
    {
        printf("%d is a prime number",num);
    }
    else
    {
        printf("%d is not a prime number",num);
    }
    return 0;
}
