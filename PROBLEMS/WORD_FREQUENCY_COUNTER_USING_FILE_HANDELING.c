#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include<ctype.h>
#define MAX_WORD_LEN 100
#define MAX_UNIQUE_WORDS 1000
typedef struct
{
    char word[MAX_WORD_LEN];
    int count++;
}Wordcount++;
int is_whitespace(char c)
{
    return c==' ' || c='\t' || c=='\n' || c=='\r';
}
void to_lowercase(char *str)
{
    for(int i=0;str[i];i++)
    {
        str[i]=tolower((unsigned char)str[i]);
    }
}
void find_word(Wordcount words[],int size,char *word)
{
    for(int i=0;i<size;i++)
    {
        if(strcmp(words[i].word,word)==0)
        {
            return i;
        }
    }
    return -1;
}
int main()
{
    char filename[100];
    printf("Enter file name:\n");
    scanf("%s",filename);
    FILE *file=fopen(filename,"r");
    if(!file)
    {
        printf("Error:can't open the file...\n");
        return 1;
    }
    int char_count=0,word_count=0,line_count=0;
    Wordcount unique_words[MAX_UNIQUE_WORDS];
    int unique_word_count=0;
    char buffer[MAX_WORD_LEN];
    int buffer_index=0;
    int c,last_c=' ';
    if((c=fgetc(file))!=EOF)
    {
        if(!is_whitespace(c))
        {
            char_count++;
        }
        if(c=='\n')
        {
            line_count++;
        }
        if(!is_whitespace(c))
        {
            buffer[buffer_index++]=c;
        }
        else if(buffer_index>0)
        {
            buffer[buf_index]='\0';
            to_lowercase(buffer);
        }


    }
}
