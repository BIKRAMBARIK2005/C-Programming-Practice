#include<stdio.h>
#include<string.h>
#include<ctype.h>

#define MAX_SIZE 1000
#define MAX_ACIZE 256
int main()
{
    char str[MAX_SIZE];
    char frequency[MAX_ACIZE]={0};
    int i;
    printf("Enter a string:\n");
    fgets(str,MAX_SIZE,stdin);
    str[strcspn(str,"\n")]=='\0';
    for(i=0;str[i]!='\0';i++)
    {
        frequency[(unsigned char)str[i]]++;
    }
    printf("Character frequency:\n");
    for(i=0;i<MAX_ACIZE;i++)
    {
        if(i==' ')
        {
           if(frequency[i]!=0 && isprint(i))
           {
               printf("' ' (space):%d\n",frequency[i]);
           }
           else
           {
               printf("%c:      :%d/n",i,frequency[i]);
           }
        }
    }
    return 0;
}
