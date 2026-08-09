#include <stdio.h>

// Function to compute nCr (Combination)
int nCr(int n, int r) {
    if (r == 0 || r == n)
        return 1;
    else
        return nCr(n - 1, r - 1) + nCr(n - 1, r);  // Pascal's Identity
}

int main() {
    int rows;

    printf("Enter the number of rows: ");
    scanf("%d", &rows);

    for (int i = 1; i <= rows; i++) {
        // Print leading spaces for alignment
        for (int space = 1; space <= rows - i; space++)
            printf("  ");

        // Print each term using nCr
        for (int j = 1; j <= i; j++)
            printf("%4d", nCr(i - 1, j - 1));  // nCr(i-1, j-1) for 1-based indexing

        printf("\n");
    }
    return 0;
}
