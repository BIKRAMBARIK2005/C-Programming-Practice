#include<stdio.h>
int main()
{
    int PT=0,CT=1,NT;
    int count;
    int N;
    printf("Enter number:\n");
    scanf("%d",&N);
    for(count=0;count<N;count++)
    {
        NT=PT+CT;
        printf("%d ",NT);
        PT=CT;
        CT=NT;

    }
    return 0;
}
