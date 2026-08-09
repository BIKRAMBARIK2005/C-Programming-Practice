#include<stdio.h>
int binaryToDecimal(int binary)
{
    if(binary==0)
    {
        return 0;
    }
    else
    {
        return (binary%10)+2*binaryToDecimal(binary/10);
    }
}
int main()
{
    int binary;
    printf("Enter a binary number:");
    scanf("%d",&binary);
    int decimal=binaryToDecimal(binary);
    printf("Decimal number is: %d",decimal);
    return 0;
}
