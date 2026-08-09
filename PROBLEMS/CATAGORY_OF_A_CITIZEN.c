#include<stdio.h>
int main()
{
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    if(age<=0)
    {
        printf("Age number is not valid!!!");
    }
    else if(age<18)
    {
        printf("Minor\n");
    }
    else if(age>=18 && age<=60)
    {
        printf("Adult\n");
    }
    else
    {
        printf("Senior");
    }
    return 0;
}
