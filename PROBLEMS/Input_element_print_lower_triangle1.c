#include <stdio.h>

#define MAX 10 // Maximum size of the matrix

void printLowerTriangular(int matrix[MAX][MAX], int size) {
    printf("Lower Triangular Matrix:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            if (j <= i)
                printf("%d ", matrix[i][j]);
            else
                printf("0 ");
        }
        printf("\n");
    }
}

int main() {
    int matrix[MAX][MAX], size;

    // Take input for the size of the matrix
    printf("Enter the size of the square matrix: ");
    scanf("%d", &size);

    // Validate size
    if (size > MAX || size <= 0) {
        printf("Invalid size! Please enter a size between 1 and %d.\n", MAX);
        return 1;
    }

    // Take input for matrix elements
    printf("Enter the elements of the matrix row-wise:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("Element [%d][%d]: ", i + 1, j + 1);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Print the original matrix
    printf("\nOriginal Matrix:\n");
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < size; j++) {
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n");
    printLowerTriangular(matrix, size);

    return 0;
}
