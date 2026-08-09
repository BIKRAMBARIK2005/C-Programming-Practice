#include<stdio.h>
int main()
{
    char filename[30];
    FILE *file;
    char ch;
    printf("Enter the file name :");
    scanf("%s",filename);
    file=fopen(filename,"r");
    if(file==NULL)
    {
        printf("Error opening this file!!!\n");
        return 1;
    }
    printf("File contents :\n");
    while((ch=fgetc(file))!=EOF)
    {
        putchar(ch);
    }
    fclose(file);
    return 0;
}
