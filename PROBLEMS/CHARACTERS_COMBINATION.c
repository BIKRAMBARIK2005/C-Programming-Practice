#include<stdio.h>
int main()
{
    char chars[]={'P','Q','R'};
    int i,j,k;
    printf("All characters combination 'P','Q' and 'R':\n");
    //1-Characters combination
    for(i=0;i<3;i++)
    {
        printf("%c\n",chars[i]);
    }
    //2-Characters combination
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%c %c\n",chars[i],chars[j]);
        }
    }
    //3-Characters combination
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            for(k=0;k<3;k++)
            {
                printf("%c %c %c\n",chars[i],chars[j],chars[k]);
            }
        }
    }
    return 0;
}
