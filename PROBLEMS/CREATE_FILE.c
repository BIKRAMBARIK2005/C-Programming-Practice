#include<stdio.h>
int main()
{
    char filename[30];
    FILE *fp;
    printf("Enter the name of the file that you want to create:");
    scanf("%s",&filename);
    fp=fopen(filename,"w");
    if(fp==NULL)
    {
        printf("Error:File is not create!!!");
        return 1;
    }
    printf("File %s created successfully...",filename);
    return 0;

}
