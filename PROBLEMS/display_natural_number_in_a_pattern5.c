#include <stdio.h>

int main() {
    int rows,num; // Number of rows in the pattern
    printf("Enter the number of rows:");
    scanf("%d",&rows);
    for (int i = 1; i <= rows; i++)
    {
        for (int j = 0; j < i; j++)
        {
            printf("%d ",j%2);
        }
        printf("\n");
    }
    return 0;
}
