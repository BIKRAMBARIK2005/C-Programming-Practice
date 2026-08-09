#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define MAX_WORDS_LEN 100
#define MAX_WORDS 10000

typedef struct
{
    char word[MAX_WORDS_LEN];
    int count;
}WordCount;

void toLowerStr(char *str)
{
    while(*str)
    {
        *str=tolower(*str);
        str++;
    }
}

int findWord(WordCount words[],int size,const char word)
{
    for(int i=0;i<size;i++)
    {
        if(strcmp(words[i].word,word)==0)
        {
            return i;
        }
        return -1;
    }
}

int main()
{
    char filename[100];
    printf("Enter the file name: ");
    scanf("%s",filename);
    FILE *file=fopen(filename,"r");
    if(file==NULL)
    {
        printf("Error opening file");
        return 1;
    }
    int characters=0,lines=0,words=0;
    char word[MAX_WORDS_LEN];
    WordCount wordCounts[MAX_WORDS];
    int uniqueWords=0;
    while(!feof(file))
    {
        int ch=fgetc(file);
        if(ch==EOF)
        {
            break;
        }
        if(!isspace(ch))
        {
            characters++;
        }
        if(ch=="\n")
        {
            lines++;
        }
    }
    rewind(file);
    while(fscanf(file,"%99s",word)==1)
    {
        int index=findWord(file,uniqueWords,word);
        if(index!=-1)
        {
            wordCounts[index].count++;
        }
        else if(uniqueWords<MAX_WORDS)
        {
            strcpy(wordCounts[uniqueWords].word,word);
            wordCounts[uniqueWords].count=1;
            uniqueWords++;
        }
    }
    fclose(file);
    printf("\n---Test Statistics---\n");
    printf("Characters (excluding whitespace): %d\n",characters);
    printf("Words: %d\n",words);
    printf("Lines: %d\n",lines);
    printf("Unique Words: %d\n",uniqueWords);
    int n;
    char searchword[MAX_WORDS_LEN];
    printf("Enter how many specific word to count?\n");
    scanf("%d",&n);
    getchar();
    for(int i=0;i<n;i++)
    {
        printf("Enter word: \n");
        fgets(searchword,sizeof(searchword),stdin);
        searchword[strcspn(searchword,"\n")]='\0';
        toLowerStr(searchword);
        int index=findWord(wordCounts,uniqueWords,searchword);
        if(index!=-1)
        {
            printf("%s occurred %d times\n",searchword,wordCounts[index].word);
        }
        else
        {
            printf("%s did not appear in the text\n",searchword);
        }
    }
    return 0;
}
