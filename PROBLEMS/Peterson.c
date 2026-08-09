#include<stdio.h>
int main()
{
	int temp,num,fact=1,sum=0,rem;
	int i;
	printf("Enter the number: \n");
	scanf("%d",&num);
	temp=num;
	while(temp!=0)
	{
		rem=temp%10;
		for(i=1;i<=rem;i++)
		{
			fact*=i;
		}
		sum+=fact;
		fact=1;
		temp/=10;
	}
	if(sum==num)
	{
		printf("%d is a peterson number\n",num);
	}
	else
	{
		printf("%d is not a peterson number\n",num);
	}
}
