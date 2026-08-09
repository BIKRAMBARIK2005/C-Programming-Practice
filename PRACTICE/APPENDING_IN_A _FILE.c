#include<stdio.h>
int main()
{
    char filename[30];
    printf("Enter the filename:\n");
    scanf("%s",filename);
    FILE *file=fopen(filename,"a");
    if(file==NULL)
    {
        printf("File is not exist:\n");
        return 1;
    }
    fprintf(file,"Data wrote in appendix:\n");
    fclose(file);
    return 0;
}
