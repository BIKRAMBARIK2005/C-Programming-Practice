#include<stdio.h>
void main()
{
    char a;
    printf("Enter a character:\n");
    scanf("%c",&a);
    int b=(int)a;
    if((b>=65 && b<=90) || (b>=97 && b<=122))
    {
        printf("ALPHABET\n");
    }
    else if(b>=48 && b<=57)
    {
        printf("NUMBER\n");
    }
    else
    {
        printf("SPECIAL CHARACTER\n");
    }
}
