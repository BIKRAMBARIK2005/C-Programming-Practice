#include<stdio.h>
#include<math.h>
int main()
{
    float a=1,b=2,c=3,ans=0,n,i=1,x,y;
    printf("Enter the number of terms:\n");
    scanf("%f",&n);
    printf("The series is:\n");
    do
    {
        x=pow(a,2);
        y=pow(b,2);
        printf("%f+%f/%f\n",x,y,c);
        ans+=x+y/c;
        a+=1;
        b+=1;
        c+=1;
        i+=1;
    }
    while(i<=n);
    {
        printf("\nThe sum of the series is %f\n",ans);
    }
    return 0;
}
