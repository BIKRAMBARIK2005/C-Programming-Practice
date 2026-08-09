#include<stdio.h>
#include<string.h>
#include<ctype.h>
#define MAX_LENGTH 1000
void encodedtext(char *text,int code)
{
    for(int i=0;text[i]!='0';i++)
    {
        if(isalpha(text[i]))
        {
            char base=isupper(text[i])?'A':'a';
            text[i]=((text[i]-base+code)%26)+base;
        }
    }
}
int main()
{
    char text[MAX_LENGTH];
    int code;
    printf("Enter the line of the text:\n");
    fgets(text,MAX_LENGTH,stdin);
    text[strcspn(text,"\n")]='\0';
    printf("Enter the code to be shifted to the text:\n");
    scanf("%d",&code);
    code%=26;
    if(code<0)
    {
        code+=26;
    }
    encodedtext(text,code);
    printf("Encoded text:\n");
    puts(text);
    return 0;
}
