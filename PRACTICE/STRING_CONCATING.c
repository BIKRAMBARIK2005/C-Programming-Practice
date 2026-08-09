#include<stdio.h>
#include<string.h>
int main()
{
    char str1[25],str2[35],str[35];

    printf("Enter first string:");
    gets(str1);
    printf("Enter second string:");
    gets(str2);
    strcat(str1,str2);
    printf("String after concatenating :%s",str1);
    return 0;
}

