#include<stdio.h>
#include<float.h>
int main()
{
    float num,max=-FLT_MAX,min=FLT_MAX;
    char ch;
    printf("Enter real number separated by space(press enter to finish the number)");
    while((scanf("%f%c",&num,&ch))==2)
    {
        if(num>max)
        {
            max=num;
        }
        if(num<min)
        {
            min=num;
        }
        if(ch=='\n')
        {
            break;
        }
    }
    printf("The maximum number among the input number is %f\n",max);
    printf("The minimum number among the input number is %f\n",min);
    return 0;
}
