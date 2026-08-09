#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main()
{
    char filename[100];
    char filepath[200];
    FILE *file;
    char ch;
    char *userprofile=getenv("USERPROFILE");
    if(userprofile==NULL)
    {
        printf("Unable to get USERPROFILE...\n");
        return 1;
    }
    printf("Enter the file name to search  in Desktop:\n");
    scanf("%s",filename);
    snprintf(filepath,sizeof(filepath),"s\\Desktop\\%s",userprofile,filename);
    file=fopen(filepath,"r");
    if(file==NULL)
    {
        printf("File is not found...\n");
        return 1;
    }
    printf("Current file content of %s\n",filename);
    while((ch=fgetc(file))!=EOF)
    {
        putchar(ch);
    }
    fclose(file);
    file=fopen(filename,"w");
    if(file==NULL)
    {
        printf("Error opening file for write!!!\n");
        return 1;
    }
    printf("\nEnter new content for the file (end with a single line with 'EOF'):\n");
    getchar();
    char line[256];
    while(1)
    {
        fgets(line,sizeof(line),stdin);
        if(strncmp(line,"EOF",3)==0 && (line[3]=='\n' || line[3]=='\0'))
        {
            break;
        }
        fputs(line,file);
    }
    fclose(file);
    printf("File updated successfully...\n");
    return 0;
}
