#include<stdio.h>
#include<string.h>
int romanchartovalue(char ch)
{
    switch(ch)
    {
            case 'I':return 1;
            case 'V':return 5;
            case 'X':return 10;
            case 'L':return 50;
            case 'C':return 100;
            case 'D':return 500;
            case 'M':return 1000;
            default :return 0;
    }
}
int romanchartodecimal(const char *roman)
{
    int total=0;
    int prevalue=0;
    int i=strlen(roman)-1;
    while(i>=0)
    {
        int value=romanchartovalue(roman[i]);
        if(value<prevalue)
        {
            total-=value;
        }
        else
        {
            total+=value;
        }
        prevalue=value;
        i--;
    }
    return total;
}
int main()
{
    char roman[20];
    printf("Enter a roman number:");
    scanf("%c",&roman);
    int decimal=romanchartodecimal(roman);
    if(decimal>0)
    {
        printf("Decimal value:%d\n",decimal);
    }
    else
    {
        printf("Invalid roman number!!!");
    }
    return 0;
}
