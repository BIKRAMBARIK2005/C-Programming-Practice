#include<stdio.h>
int main()
{
    char filename[30];
    char content[30];
    FILE *fp;
    printf("Enter the filename to be create:");
    scanf("%s",&filename);
    fp=fopen(filename,"w");
    if(fp==NULL)
    {
        printf("File is not created...\n");
        return 1;
    }
    getchar();
    printf("Enter content that wrote in file:\n");
    fgets(content,sizeof(content),stdin);
    fputs(content,fp);
    printf("Content wrote in the file successfully...");
    return 0;
}
