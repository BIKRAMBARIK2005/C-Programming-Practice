#include<stdio.h>
#include<math.h>
int main()
{
    int i,n,sum=0;
    long int t=1;
    printf("Enter the total no of terms:\n");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        printf("%d + ",t);
        sum+=t;
        t=(t*10)+1;
    }
    printf("\nSum is:%d\n",sum);
    return 0;
}
