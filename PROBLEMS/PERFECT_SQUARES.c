#include<stdio.h>
#include<math.h>
#include<stdbool.h>
bool isPerfectSquare(int num)
{
    int root=sqrt(num);
    return root*root==num;
}
int main()
{
    int num;
    printf("Four digit Perfect Squares where first and last two digits are also Perfect Squares\n");
    for(num=1000;num<=9999;num++)
    {
        if(isPerfectSquare(num))
        {
            int firsttwo=num/100;
            int lasttwo=num%100;
            if(isPerfectSquare(firsttwo) && isPerfectSquare(lasttwo))
            {
                printf("%d(First:%d Last:%d)\n",num,firsttwo,lasttwo);
            }
        }
    }
    return 0;
}
