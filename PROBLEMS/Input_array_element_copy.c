#include<stdio.h>
int main()
{
    int N;
    printf("Enter the number of elements  of the array:");
    scanf("%d",&N);
    int source[N],destination[N];
    printf("Enter the %d element of the source array:",N);
    for(int i=0;i<N;i++)
    {
        scanf("%d",&source[i]);
    }
    for(int i=0;i<N;i++)
    {
        destination[i]=source[i];
    }
    printf("The destination array elements are copied:");
    for(int i=0;i<N;i++)
    {
        printf("%d ",destination[i]);
    }
    printf("\n");
    return 0;
}
