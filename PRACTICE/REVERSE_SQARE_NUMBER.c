#include<stdio.h>
int reverseNumber(int num)
{
    int reversed=0;
    while(num>0)
    {
        int reversed=reversed*10+num%10;
        num/=10;
    }
    return reversed;
}
int main()
{
    int start,end;
    printf("Enter starting number:\n");
    scanf("%d",&start);
    printf("Enter ending number:\n");
    scanf("%d",&end);
    printf("Numbers between %d and %d with the property:\n", start, end);
    for(int num=start;num<=end;num++)
    {
        int reversedNum=reverseNumber(num);
        int squareNum=num*num;
        int squareReversedNum=reversedNum * reversedNum;
        int reversedSquareNum=reverseNumber(squareNum);
        if(squareReversedNum==reversedSquareNum)
        {
            printf("%d: %d^2=%d  %d^2=%d\n",num,num,squareNum,reversedNum,squareReversedNum);
        }
    }
    return 0;
}
