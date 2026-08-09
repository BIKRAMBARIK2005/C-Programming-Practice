#include<stdio.h>
#include<string.h>
#include<ctype.h>
int is_Palindrome(char str[])
{
    int start=0;
    int end=strlen(str)-1;
    while(start<end)
    {
        while(start<end && !isalnum(str[start]))
        {
            start++;
        }
        while(start<end && !isalnum(str[end]))
        {
            end--;
        }
        if(tolower(str[start])!=tolower(str[end]))
        {
            return 0;
        }
        start++;
        end--;
    }
    return 1;
}
int main()
{
    char str[100];
    printf("Enter any string:\n");
    fgets(str,sizeof(str),stdin);
    str[strcspn(str,"\n")]='\0';
    if(is_Palindrome(str))
    {
        printf("%s is a Palindromic string",str);
    }
    else
    {
        printf("%s is not a Palindromic string",str);
    }
    return 0;
}
